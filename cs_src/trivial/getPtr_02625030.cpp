#include "paintsplash.h"

static void* getPtr_02625030()
{
    PAINTSPLASH_FUNC(0x02625030, void*);
    return gabi::at<u8>(0x100907DC);
}

VERIFY(0x02625030, getPtr_02625030);
