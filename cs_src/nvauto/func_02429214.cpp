#include "paintsplash.h"

static void func_02429214(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02429214, void, arg0);
    gabi::store<s8>(arg0 + 0x274, (s8)1);
    gabi::store<s8>(arg0 + 0x273, (s8)0);
    gabi::call<s32>(0x024273E4, arg0, gabi::load<s32>(arg0 + 0x60), 0);
    gabi::store<s8>(arg0 + 0x268, (s8)1);
}

VERIFY(0x02429214, func_02429214);
