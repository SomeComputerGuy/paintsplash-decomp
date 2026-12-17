#include "paintsplash.h"

static void func_022974E4(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x022974E4, void, arg0, arg1);
    u32 temp_r3;

    gabi::call<void>(0x025DDE0C, 1, 1);
    gabi::store<s8>(gabi::load<u32>(0x100B5F1Cu) + 0x180B, (s8)1);
    temp_r3 = gabi::load<u32>(arg0 + 0xB0);
    if (temp_r3 != (u32)arg1) {
        if ((s32)temp_r3 != 0) {
            gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r3) + 0xC), temp_r3, 3);
        }
        gabi::store<u32>(arg0 + 0xB0, (u32)arg1);
    }
}

VERIFY(0x022974E4, func_022974E4);
