#include "paintsplash.h"

static void func_0218A6C0(s32 arg0, s32 arg1, s32 arg2, s32 arg3)
{
    PAINTSPLASH_FUNC(0x0218A6C0, void, arg0, arg1, arg2, arg3);
    gabi::NativeFrame<0x40u> frame;

    gabi::call<void>(0x02747A1C, (s32)(frame + 0x14), 0x20, 0x1001F2A4);
    gabi::call<void>(0x02631CDC, (s32)(frame + 0x8), arg0 + 0x190, (s32)(frame + 0x14));
    gabi::store<f32>(arg2, gabi::load<f32>((frame + 0x8)));
    gabi::store<f32>(arg3, gabi::load<f32>((frame + 0xC)));
}

VERIFY(0x0218A6C0, func_0218A6C0);
