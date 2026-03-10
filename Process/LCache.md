# CPU L Caches

CPU L caches (Level caches) are a type of memory cache used by the CPU to speed up access to frequently used data and instructions. They are organized into different levels (L1, L2, and sometimes L3) based on their proximity to the CPU cores and their size. Here’s a breakdown of each level of cache:

**L1 Cache (Level 1 Cache)**
 - **Proximity:** L1 cache is the closest cache to the CPU core. It is directly integrated into the CPU core.
 - **Size:** Typically the smallest in size, ranging from 16KB to 64KB per core.
 - **Speed:** The fastest of the caches due to its proximity and high-speed access.
 - **Purpose:** Stores frequently accessed data and instructions for quick retrieval. It usually consists of two parts: L1 Data Cache (L1D) and L1 Instruction Cache (L1I).

**L2 Cache (Level 2 Cache)**
 - **Proximity:** L2 cache is larger and slightly further away from the CPU core compared to L1. It may be shared between cores or dedicated to each core, depending on the CPU architecture.
 - **Size:** Larger than L1, typically ranging from 256KB to several megabytes per core.
 - **Speed:** Slower than L1 but faster than L3. It acts as a buffer between L1 and the main memory.
 - **Purpose:** Provides a larger storage area for frequently used data and instructions that do not fit in the L1 cache.

**L3 Cache (Level 3 Cache)**
 - **Proximity:** L3 cache is further from the CPU cores, often shared among multiple cores in a multi-core processor.
 - **Size:** The largest of the three levels, ranging from several megabytes to tens of megabytes.
 - **Speed:** Slower than L1 and L2 but still faster than accessing the main memory.
 - **Purpose:** Acts as a last level of cache before the main memory (RAM), storing data that is less frequently accessed compared to L1 and L2 but still beneficial to keep close to the CPU.



## Expected Results
 - **1 MB Array:** This size is small enough to fit into L1 or L2 cache (depending on the system). The access time should be relatively quick.
 - **10 MB Array:** This size is larger and may not fit entirely into L1 or L2 cache, potentially leading to more cache misses and slower access times compared to the 1 MB array.

```sh
$ gcc -o LCache LCache.c 
$ ./LCache
Testing with 1MB array:
Time taken to access 1048576 elements: 0.002009 seconds
Testing with 10MB array:
Time taken to access 10485760 elements: 0.018185 seconds  
```