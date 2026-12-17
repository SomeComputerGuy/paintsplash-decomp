#include "paintsplash.h"

static void func_0235438C(s32 arg0, s32 arg1, f32 farg0)
{
    PAINTSPLASH_FUNC(0x0235438C, void, arg0, arg1, farg0);
    if (gabi::load<s32>(arg0 + 0x18) != 0) {
        if ((s32)gabi::load<u8>(arg0 + 4) != 0) {
            gabi::call<s32>(0x02353F04, arg0 + 8);
            gabi::call<s32>(0x023541DC, arg0 + 8, 0, gabi::load<f32>(0x100394C8u));
            gabi::store<u8>(arg0 + 4, 0u);
        }
        gabi::call<s32>(0x023541DC, arg0 + 8, arg1, farg0);
    }
}

VERIFY(0x0235438C, func_0235438C);
