#include "paintsplash.h"
#include "g_globals.h"

static f32 func_022F7A64(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x022F7A64, f32, arg0, arg1);
    s32 temp_r3;

    temp_r3 = gabi::call<s32>(0x022F78A4, arg0, arg1);
    if (temp_r3 != 0 && (s32)gabi::load<u8>(temp_r3 + 0xC) != 0) {
        return gabi::call_ptr<f32>(gabi::load<u32>(gabi::load<u32>(temp_r3 + 0x18) + 0x1C), temp_r3);
    }
    return g_10035028.get();
}

VERIFY(0x022F7A64, func_022F7A64);
