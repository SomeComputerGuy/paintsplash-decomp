#include "paintsplash.h"

static u32 updateSecondStateByte_022489B8(u8* self, u32 second, u32 third)
{
    PAINTSPLASH_FUNC(0x022489B8, u32, self, second, third);
    s32 result = gabi::call<s32>(0x02247770, self, second, third);
    u32 flag = result != 0 ? 0u : 0u;
    if (result != 0) {
        u32 out = gabi::call<u32>(0x0228553C, (u32)result);
        u32 mode = gabi::call<s32>(0x02247C64, second, (u32)result) == 0 ? 1u : 0x10u;
        if ((out & mode) == mode) flag = (gabi::call<void>(0x02247EA8, self, second, (u32)result), 1u);
    }
    if (gabi::load<u8>(second + 0x118u) == 0u && flag != 0u) gabi::store<u8>(second + 0x119u, 1u);
    gabi::store<u8>(second + 0x118u, (u8)flag);
    if (flag != 0u) return gabi::load<u8>(second + 0x119u);
    gabi::store<u8>(second + 0x119u, 0u);
    return 0u;
}

VERIFY(0x022489B8, updateSecondStateByte_022489B8);
