#include "paintsplash.h"

static void* getPtr_02192F14()
{
    PAINTSPLASH_FUNC(0x02192F14, void*);
    return gabi::at<u8>(0x1001E08C);
}

VERIFY(0x02192F14, getPtr_02192F14);
