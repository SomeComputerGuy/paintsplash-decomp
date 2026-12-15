#include "paintsplash.h"

static bool isGraphicsRangeValid_0258C914(void* data)
{
    PAINTSPLASH_FUNC(0x0258C914, bool, data);
    return gabi::call<u32>(0x02414A40, data) != 0;
}

VERIFY(0x0258C914, isGraphicsRangeValid_0258C914);
