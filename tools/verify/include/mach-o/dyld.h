#pragma once
#if defined(__APPLE__)
#include_next <mach-o/dyld.h>
#else
#include <cstddef>
#include <cstdint>

static inline void* _dyld_get_image_header(unsigned long) { return nullptr; }
static inline intptr_t _dyld_get_image_vmaddr_slide(unsigned long) { return 0; }

#endif
