#include "paintsplash.h"

static void* getPtr_02636FFC()
{
    PAINTSPLASH_FUNC(0x02636FFC, void*);
    return gabi::at<u8>(0x10092604);
}

VERIFY(0x02636FFC, getPtr_02636FFC);
