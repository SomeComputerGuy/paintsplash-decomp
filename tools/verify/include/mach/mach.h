#pragma once
#if defined(__APPLE__)
#include_next <mach/mach.h>
#else
#include <pthread.h>
#include <cstdint>

typedef unsigned int mach_msg_type_number_t;
typedef void* task_info_t;
typedef int kern_return_t;

static inline unsigned int mach_task_self(void) { return 0; }

struct mach_task_basic_info_data_t {
    uint64_t virtual_size;
    uint64_t resident_size;
};
typedef mach_task_basic_info_data_t* mach_task_basic_info_t;

struct task_vm_info_data_t {
    uint64_t virtual_size;
    uint64_t resident_size;
    uint64_t phys_footprint;
};
typedef task_vm_info_data_t* task_vm_info_t;

static const unsigned int MACH_TASK_BASIC_INFO = 4;
static const unsigned int MACH_TASK_BASIC_INFO_COUNT = 19;
static const unsigned int TASK_VM_INFO = 2;
static const unsigned int TASK_VM_INFO_COUNT = 18;
static const kern_return_t KERN_SUCCESS = 0;

static inline kern_return_t task_info(unsigned int, unsigned int, task_info_t, mach_msg_type_number_t*) { return 1; }

typedef unsigned int mach_port_t;
typedef unsigned int thread_t;
typedef void* thread_info_t;
static const mach_port_t MACH_PORT_NULL = 0;
static const unsigned int THREAD_BASIC_INFO = 3;
static const unsigned int THREAD_BASIC_INFO_COUNT = 9;
static const unsigned int TH_STATE_RUNNING = 2;

struct thread_basic_info_data_t {
    unsigned int run_state;
    unsigned int flags;
};
typedef thread_basic_info_data_t* thread_basic_info_t;

static inline kern_return_t thread_info(thread_t, unsigned int, thread_info_t, mach_msg_type_number_t*) { return 1; }
static inline thread_t pthread_mach_thread_np(pthread_t) { return MACH_PORT_NULL; }

static inline void* pthread_get_stackaddr_np(pthread_t) { return nullptr; }
static inline uintptr_t pthread_get_stacksize_np(pthread_t) { return 0; }
static inline void* malloc_zone_from_ptr(const void*) { return nullptr; }

#endif
