#include "paintsplash.h"

static void* getPtr_0263B51C()
{
    PAINTSPLASH_FUNC(0x0263B51C, void*);
    return gabi::at<u8>(0x10092FD8);
}

VERIFY(0x0263B51C, getPtr_0263B51C);
