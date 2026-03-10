#include <stdio.h>
#include <unistd.h>
#include <sys/types.h>

int main() {
    pid_t pid = getpid(); // Process ID of the Current Process

    pid_t ppid = getppid(); // Parent Process ID of the Current Process

    printf("Current Process ID: %d\n", pid);
    printf("Parent Process ID: %d\n", ppid);

    pid_t child_pid = fork(); // Fork a new process

    if (child_pid == -1) {
        // Fork failed
        perror("fork");
        return 1;
    } else if (child_pid == 0) {
        // In the Child Process
        printf("This is the child process.\n");
        printf("Child Process ID: %d\n", getpid());
        printf("Parent Process ID of Child: %d\n", getppid());
    } else {
        // In the Parent Process
        printf("This is the parent process.\n");
        printf("Parent Process ID: %d\n", getpid());
        printf("Child Process ID: %d\n", child_pid);
    }

    return 0;
}
