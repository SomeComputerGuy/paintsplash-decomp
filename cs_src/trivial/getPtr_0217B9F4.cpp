#include "paintsplash.h"

static void* getPtr_0217B9F4()
{
    PAINTSPLASH_FUNC(0x0217B9F4, void*);
    return gabi::at<u8>(0x0217BA1C);
}

VERIFY(0x0217B9F4, getPtr_0217B9F4);
