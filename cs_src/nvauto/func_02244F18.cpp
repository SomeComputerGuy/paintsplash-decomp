#include "paintsplash.h"

static void func_02244F18(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02244F18, void, arg0, arg1);
    u32 temp_r0;

    temp_r0 = (u32)(gabi::load<s32>(arg1 + 0x10) & 0x7FFF0000);
    if (temp_r0 != 0 && (s32)gabi::load<u8>(arg0 + 0x1808) != 0) {
        gabi::call<s32>(0x025DDE0C, 0, (s32)(temp_r0 >> 0x10));
        gabi::store<u8>(arg0 + 0x1808, 0u);
    }
}

VERIFY(0x02244F18, func_02244F18);
