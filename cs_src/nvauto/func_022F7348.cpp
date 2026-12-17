#include "paintsplash.h"

static void func_022F7348(s32 arg0, f32 farg0, f32 farg1)
{
    PAINTSPLASH_FUNC(0x022F7348, void, arg0, farg0, farg1);
    if ((s32)gabi::load<u8>(arg0 + 4) == 0) {
        gabi::call<s32>(0x022F701C, arg0);
        gabi::call<s32>(0x022F7100, gabi::load<s32>(arg0));
        gabi::store<f32>(arg0 + 0xB0, farg0);
        gabi::store<f32>(arg0 + 0xB4, farg1);
        gabi::store<u8>(arg0 + 4, 1u);
    }
}

VERIFY(0x022F7348, func_022F7348);
