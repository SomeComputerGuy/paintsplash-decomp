#include "paintsplash.h"

static void* getPtr_0217B9E8()
{
    PAINTSPLASH_FUNC(0x0217B9E8, void*);
    return gabi::at<u8>(0x0217BA18);
}

VERIFY(0x0217B9E8, getPtr_0217B9E8);
