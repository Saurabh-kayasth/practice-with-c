#include <stdio.h>
#include <stdlib.h>
#include <unistd.h> 

#define GREEN "\x1B[32m"
#define RED "\x1B[31m"
#define RESET "\x1B[0m"

int check_internet_connection(){
    int status = system("ping -c 1 -W 1 google.com > /dev/null 2>&1");
    return (status == 0) ? 1 : 0;
}

float get_latency() {
    FILE *fp;
    char buffer[128];
    float latency = -1;

    fp = popen("ping -c 1 google.com | grep 'time-'", "r");
    if(fp == NULL) {
        printf("Failed to measure latency.\n");
        return latency;
    }

    if (fgets(buffer, sizeof(buffer), fp) != NULL) {
        sscanf(buffer, "%*s %*s %*s %*s %*s time=%f ms", &latency);
    }

    pclose(fp);
    return latency;
}

void get_bandwidth_usage() {
    FILE *fp;
    char buffer[128];
 
    fp = popen("cat /proc/net/dev | grep eth0", "r");
    if (fp == NULL) {
        printf("Failed to get bandwidth usage.\n");
        return;
    }
 
    printf("Bandwidth Usage:\n");
    while (fgets(buffer, sizeof(buffer), fp) != NULL) {
        printf("%s", buffer);
    }

    pclose(fp);
}

void get_network_interfaces() {
    FILE *fp;
    char buffer[128];

    fp = popen("ifconfig | grep 'inet '", "r");
    if (fp == NULL) {
        printf("Failed to get network interfaces.\n");
        return;
    }

    printf("Active Network Interfaces:\n");
    while (fgets(buffer, sizeof(buffer), fp) != NULL) {
        printf("%s", buffer);
    }

    pclose(fp);
}

float get_packet_loss() {
    FILE *fp;
    char buffer[128];
    float packet_loss = -1;
 
    fp = popen("ping -c 10 google.com | grep 'packet loss'", "r");
    if (fp == NULL) {
        printf("Failed to measure packet loss.\n");
        return packet_loss;
    }
 
    if (fgets(buffer, sizeof(buffer), fp) != NULL) {
        sscanf(buffer, "%*f%% packet loss", &packet_loss);
    }

    pclose(fp);
    return packet_loss;
}

int main() {
    printf("Network Metrics Monitor\n");
    printf("=======================\n");

    while (1) { 
        if (check_internet_connection()) {
            printf("%s✔ Internet is connected!%s\n", GREEN, RESET);
        } else {
            printf("%s✖ No internet connection. Please check your network.%s\n", RED, RESET);
        }
 
        float latency = get_latency();
        if (latency != -1) {
            printf("Latency: %.2f ms\n", latency);
        } else {
            printf("Latency: N/A\n");
        }
 
        float packet_loss = get_packet_loss();
        if (packet_loss != -1) {
            printf("Packet Loss: %.2f%%\n", packet_loss);
        } else {
            printf("Packet Loss: N/A\n");
        }
 
        get_bandwidth_usage();
 
        get_network_interfaces();
 
        sleep(5);
        printf("\n");  
    }

    return 0;
}