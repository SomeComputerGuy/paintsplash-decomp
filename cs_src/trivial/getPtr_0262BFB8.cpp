#include "paintsplash.h"

static void* getPtr_0262BFB8()
{
    PAINTSPLASH_FUNC(0x0262BFB8, void*);
    return gabi::at<u8>(0x100919EC);
}

VERIFY(0x0262BFB8, getPtr_0262BFB8);
