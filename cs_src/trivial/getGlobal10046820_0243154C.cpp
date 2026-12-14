#include "paintsplash.h"

static void* getGlobal10046820_0243154C()
{
    PAINTSPLASH_FUNC(0x0243154C, void*);
    return gabi::at<u8>(0x10046820);
}

VERIFY(0x0243154C, getGlobal10046820_0243154C);
