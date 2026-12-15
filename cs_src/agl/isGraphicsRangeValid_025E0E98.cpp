#include "paintsplash.h"

static bool isGraphicsRangeValid_025E0E98(void* data, u32 size)
{
    PAINTSPLASH_FUNC(0x025E0E98, bool, data, size);
    return gabi::call<u32>(0x025E0DB0, data, size) != 0;
}

VERIFY(0x025E0E98, isGraphicsRangeValid_025E0E98);
