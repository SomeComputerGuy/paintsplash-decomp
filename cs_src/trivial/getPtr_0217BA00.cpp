#include "paintsplash.h"

static void* getPtr_0217BA00()
{
    PAINTSPLASH_FUNC(0x0217BA00, void*);
    return gabi::at<u8>(0x0217BA20);
}

VERIFY(0x0217BA00, getPtr_0217BA00);
