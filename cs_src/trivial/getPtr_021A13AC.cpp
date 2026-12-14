#include "paintsplash.h"

static void* getPtr_021A13AC()
{
    PAINTSPLASH_FUNC(0x021A13AC, void*);
    return gabi::at<u8>(0x1001FB98);
}

VERIFY(0x021A13AC, getPtr_021A13AC);
