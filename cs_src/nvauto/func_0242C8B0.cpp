#include "paintsplash.h"

static void func_0242C8B0(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0242C8B0, void, arg0, arg1);
    gabi::call<s32>(0x02424B90, gabi::load<s32>(gabi::call<s32>(0x02130128, arg0, arg1)), gabi::load<s32>(arg0 + 0x50));
    gabi::store<s32>(arg0 + 0x50, gabi::load<s32>(arg0 + 0x50) + 1);
    gabi::call<s32>(0x0242C828, arg0, arg1);
}

VERIFY(0x0242C8B0, func_0242C8B0);
