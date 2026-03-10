# PROCESS

1. **Process ID of the Current Process:** 
The function `getpid()` returns the process ID (PID) of the process that is currently executing the program. This PID is unique to the process within the system. The output will display this PID.

2. **Parent Process ID of the Current Process:** The function `getppid()` returns the PID of the parent process that spawned the current process. The parent process is the one that created the current process, typically using the `fork()` system call.

### Detailed Breakdown
 - **Before Forking:** The program prints the PID of the current process and its parent PID. At this stage, it is the single process executing.

 - **After Forking:**
   - **In the Parent Process:** The original process (parent) continues execution after the `fork()` call. It prints its own PID and the PID of the newly created child process.
   - **In the Child Process:** The new process (child) is created by `fork()`. It executes the code within the if `(child_pid == 0)` block. This process prints its own PID and its parent PID (which is the PID of the original process that called `fork()`).

### Understanding the Return Values of fork()
 - **Parent Process:** The process that calls `fork()` and from which the child process is created. It will receive the *PID* of the child process as the return value of `fork()`.

 - **Child Process:** The new process created by `fork()`. It will receive 0 as the return value of `fork()`.

 ### OUTPUT
 ```bash
Current Process ID: 11769
Parent Process ID: 10730
This is the parent process.
Parent Process ID: 11769
Child Process ID: 11773
This is the child process.
Child Process ID: 11773
Parent Process ID of Child: 1   
 ```
Explanation:
 
 **Parent Process ID of Child:** 
 The fact that the child process’s parent is shown as `1` suggests that the original parent process (11769) was terminated, and the child process was adopted by the init process (or systemd on modern systems), which has PID 1.

```sh
$ ps -p 11769
PID TTY           TIME CMD  
```
Output with no additional lines or details, it indicates that the process with the specified PID is not currently running.