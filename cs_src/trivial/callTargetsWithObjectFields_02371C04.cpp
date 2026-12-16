#include "paintsplash.h"

static void callTargetsWithObjectFields_02371C04(u32 object, u32 value, u32 other)
{
    PAINTSPLASH_FUNC(0x02371C04, void, object, value, other);
    u32 result = gabi::call<u32>(0x02342998, value, 0x1003ADF8u, 1u);
    gabi::call<void>(0x02342274, result, other, object + 8u, 1u);
}

VERIFY(0x02371C04, callTargetsWithObjectFields_02371C04);
