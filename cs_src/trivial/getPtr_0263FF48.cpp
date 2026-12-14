#include "paintsplash.h"

static void* getPtr_0263FF48()
{
    PAINTSPLASH_FUNC(0x0263FF48, void*);
    return gabi::at<u8>(0x10093310);
}

VERIFY(0x0263FF48, getPtr_0263FF48);
