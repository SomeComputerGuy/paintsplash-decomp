#include "paintsplash.h"

static void* getPtr_02173110()
{
    PAINTSPLASH_FUNC(0x02173110, void*);
    return gabi::at<u8>(0x1001C60C);
}

VERIFY(0x02173110, getPtr_02173110);
