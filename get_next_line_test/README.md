# 42-1337-Projects:
# OPERATING SYSTEM - SYSTEM CALLS

## Introduction

User programs cannot directly access hardware or critical OS resources because it would make the system unstable and insecure. To maintain safety, the operating system provides system calls — controlled interfaces that allow user programs to request services from the kernel. These calls act as a gateway between user mode and kernel mode. System Calls are,

A way for programs to interact with the operating system.
Provide the services of the operating system to the user programs.
Only entry points into the kernel are executed in kernel mode.

![Introduction to System Call](https://media.geeksforgeeks.org/wp-content/uploads/20250124123632394421/introduction_to_system_call.webp)

##Example:

Opening a file in C (fopen) internally uses system calls like open().
Running a program in Linux uses fork() and exec() system calls.
Printing on screen uses the write() system call.` - Create a new process

How do System Calls Work?
A system call is a controlled entry point that allows a user program to request a service from the operating system. Here's how it works:

The user program executes a system call instruction (e.g., using syscall or int 0x80).
The CPU switches from user mode → kernel mode for safe execution.
The kernel identifies the system call number and performs the requested operation (file access, process creation, memory allocation, etc.).
After completing the task, the kernel switches back to user mode.
The result (success/failure/data) is returned to the program.
Without system calls, every program would need its own way to access hardware, leading to inconsistent and insecure systems.
System calls are slower than normal functions because switching from user mode to kernel mode requires context switching, which takes time.

Types of System Calls
Services provided by an OS are typically related to any kind of operation that a user program can perform like creation, termination, forking, moving, communication, etc. Similar types of operations are grouped into one single system call category. System calls are classified into the following categories:

![Types of system calls](https://media.geeksforgeeks.org/wp-content/uploads/20251202114956548681/frame_11.webp)

#File System: Used to create, open, read, write, and manage files and directories.
#Process Control: Used to create, execute, synchronize, and terminate processes.
#Memory Management: Used to allocate, deallocate, and manage memory for processes.
#Interprocess Communication (IPC): Used for data exchange and communication between different processes.
#Device Management: Used to request and release devices, and to perform read/write operations on them.

Why are system calls necessary?
To understand the primary need for system calls in Linux, we need to know the operating system's working. A modern operating system can roughly be divided into two modes:

Kernel mode: It is a powerful and privileged mode used by the operating system kernel.
User mode: It is where most user applications run.
 
User mode mainly uses command-line programs and graphical user interfaces (GUI). System calls operate in the background, interacting with the kernel mode to complete tasks.

Types of System Calls in Linux
As we know, system calls are control units for the interaction between application processes and the operating system. These system calls are mainly classified into five categories.

1. Process control:

All processes in a computer system must be controlled so that they can be stopped or managed by other processes at any moment. As a result, system calls in this category check the execution and termination of processes.
System calls in Linux under process control are fork(), exit(), and exec().
 

fork()
Fork() system call is used for creating a new process.
It is one of the most used systems called under process control.
 
exit()
The exit() method is used by a program or process to terminate its execution.
The operating system can reclaim resources used by the process after the exit() system call.
 
exec()
The exec() method is used to execute the user program.
After the exec() system call, the currently running process is immediately terminated. And the new process starts executing.
 
2. File Management:

User programs need file management system calls to access common file operations. These file manipulation methods include 'create,' 'delete,' 'open,' 'close,' 'write,' and 'read.'

open():
open() is the system call for opening a file.
 
read():
read() system call opens the file in read mode.
Many programs can call the read() method on the same file.
 
write():
write() system call opens the file in write mode.
Many programs can not execute the write() method on the same file.
 
close():
This system call will close the opened file.
 
3. Device management
Device management is useful for jobs like writing into device buffers, reading from device buffers, etc. The Linux System calls under device management is ioctl().

ioctl():
ioctl() is the Input and Output Control in Linux.
ioctl is the system call for input/output operations that common system calls cannot express.
 
4. Information maintenance:

User programs are related to a large amount of information. It handles information transfer between the OS and the user program. The System calls under this are getpid(), alarm(), and sleep().

getpid():
getpid refers to Get the Process ID.
The getpid() method returns the process ID of the calling program.
 
alarm():
This system call sets an alarm clock for the delivery of a signal i.e., when it has to be reached.
 
sleep():
This System call temporarily suspends the execution of the running process.
 
5. Inter-process communication:

The OS and the various active applications interact smoothly if the individual processes are coordinated with one another. Hence, communication via proper system calls is essential. The system calls under this are pipe(), shmget(), and mmap().

pipe():

The pipe() system call is useful in communicating between different programs.
It is mainly useful in inter-process communication.
The pipe() method opens the file descriptors.
 
shmget():

shmget refers to the shared memory segment.
This system call is useful in accessing the shared memory and the messages to communicate with the programs.
 
mmap():
This system call is useful in mapping or unmapping files or devices into memory.
