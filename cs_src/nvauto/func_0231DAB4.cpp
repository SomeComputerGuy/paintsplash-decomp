#include "paintsplash.h"

static void func_0231DAB4(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0231DAB4, void, arg0, arg1);
    gabi::NativeFrame<0x18u> frame;
    u8 temp_r0;

    temp_r0 = gabi::load<u8>(arg0 + 0xA64);
    gabi::store<s32>(arg0 + 0x520, gabi::load<s32>(arg0 + 0x520) | 0x80);
    gabi::store<s32>(arg0 + 0xA60, arg1);
    if ((s32)temp_r0 == 0) {
        gabi::call<void>(0x0231BD0C, arg0, arg1, (s32)(frame + 0x8), (s32)(frame + 0xC));
        gabi::call<void>(0x0231DA2C, arg0, 2, 0, gabi::load<s32>((frame + 0x8)), gabi::load<s32>((frame + 0xC)), 1);
    }
}

VERIFY(0x0231DAB4, func_0231DAB4);
