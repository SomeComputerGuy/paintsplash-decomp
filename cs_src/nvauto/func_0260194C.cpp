#include "paintsplash.h"

static void func_0260194C(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0260194C, void, arg0);
    if ((s32)gabi::load<u8>(arg0 + 0x200) != 0 || (s32)gabi::load<u8>(arg0 + 0x201) != 0) {
        gabi::store<s32>(arg0 + 0x1D8, 0);
        gabi::store<s32>(arg0 + 0x1DC, 0);
        gabi::store<s32>(arg0 + 0x1E0, gabi::load<s32>(arg0 + 0x1E0) | 1);
        gabi::call<s32>(0x02631F64, arg0 + 8, 0x1008CFF8, 0, 0, 0);
        gabi::call<s32>(0x02631F64, arg0 + 0x100, 0x1008CFF8, 0, 0, 0);
        gabi::store<u8>(arg0 + 0x200, 0u);
        gabi::store<u8>(arg0 + 0x201, 0u);
    }
}

VERIFY(0x0260194C, func_0260194C);
