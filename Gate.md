![alt text](image-10.png)

We need synchronization tools (like semaphores, locks, monitors) to ensure mutual exclusion (only one process can enter critical section at a time).

In Multiprogramming , it is not means that many process will be run at the same time , it is not possible to run many process at the same time on one CPU, In Multiprramming , main thing is CPU will not wwait for process beacuse there are so many process in the main memory when one will finish another will executee .When one process is waiting for I/O operations to complete, the CPU switches to another ready process. This way, the CPU never remains idle and overall system efficiency increases.

 “Multitasking Operating system/time sharing/Multiprogramming with Round Robin”
In multitasking, the CPU switches between multiple processes (or tasks) very quickly, giving the illusion that all tasks are running at the same time.
Actually, only one process executes at any instant on a single CPU, but because the switching happens so fast (in milliseconds), it seems like all processes are running simultaneously.
Yes, multitasking often uses Round Robin scheduling.
Each process gets a small time slice → CPU switches → next process runs → cycle repeats.

Multiprocessing
In multiprocessing, a computer system has two or more CPUs (processors) working simultaneously.
Here, multiple processes can actually run at the same time, because each CPU can execute its own process independently.

![alt text](image-12.png)

Program → when not running, just a file on disk.
Process → when the program starts executing in memory.
PCB → a data structure the OS uses to store all details about that process (like its progress, state, and resources).
PCB (Process Control Block) is a data structure created by the OS for each process.
🔹 It stores all essential information about the process — its state, ID, CPU registers, memory info, and I/O usage.
🔹 It helps the OS pause, resume, schedule, and manage processes efficiently.
🔹 Without PCBs, the OS wouldn’t know which process was doing what.

![alt text](image-13.png)
![alt text](image-14.png)
![alt text](image-15.png)