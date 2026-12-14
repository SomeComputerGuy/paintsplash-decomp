#include "paintsplash.h"

static void* getPtr_02643E88()
{
    PAINTSPLASH_FUNC(0x02643E88, void*);
    return gabi::at<u8>(0x1009398C);
}

VERIFY(0x02643E88, getPtr_02643E88);
