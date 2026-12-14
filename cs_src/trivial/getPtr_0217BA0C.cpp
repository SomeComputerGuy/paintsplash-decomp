#include "paintsplash.h"

static void* getPtr_0217BA0C()
{
    PAINTSPLASH_FUNC(0x0217BA0C, void*);
    return gabi::at<u8>(0x0217BA24);
}

VERIFY(0x0217BA0C, getPtr_0217BA0C);
