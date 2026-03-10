#include <stdio.h>
#include <stdlib.h>
#include <string.h>

void get_cpu_usage() {
    FILE *fp;
    char buffer[128];

    fp = popen("top -l 1 | grep 'CPU usage'", "r");
    if(fp == NULL) {
        printf("Failed to get CPU usage.\n");
        return;
    }

    while(fgets(buffer, sizeof(buffer), fp) != NULL){
        printf("CPU Usage: %s", buffer);
    }

    pclose(fp);
}

void get_memory_usage() {
    FILE *fp;
    char buffer[128];

    fp = popen("vm_stat", "r");
    if(fp == NULL) {
        printf("Failed to get memory usage.\n");
        return;
    }

    printf("Memory Usage:\n");
    while(fgets(buffer, sizeof(buffer), fp) != NULL) {
        printf("%s", buffer);
    }

    pclose(fp);
}

void get_disk_space() {
    FILE *fp;
    char buffer[128];

    fp = popen("df -h /", "r");
    if(fp == NULL) {
        printf("Failed to get disk space.\n");
        return;
    }

    printf("Disk Space:\n");
    while(fgets(buffer, sizeof(buffer), fp) != NULL) {
        printf("%s", buffer);
    }

    pclose(fp);
}

int main() {
    printf("System Information Tool\n");
    printf("========================\n");

    get_cpu_usage();
    printf("\n");

    get_memory_usage();
    printf("\n");

    get_disk_space();

    return 0;
}