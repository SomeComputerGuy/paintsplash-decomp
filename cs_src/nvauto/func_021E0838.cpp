#include "paintsplash.h"

static void func_021E0838(s32 arg0, s32 arg1, s32 arg2, s32 arg3)
{
    PAINTSPLASH_FUNC(0x021E0838, void, arg0, arg1, arg2, arg3);
    gabi::NativeFrame<0x20u> frame;

    gabi::store<f32>((frame + 0x8), gabi::load<f32>(arg3 + 0xC)); gabi::store<f32>((frame + 0xC), gabi::load<f32>(arg3 + 0x1C)); gabi::store<f32>((frame + 0x10), gabi::load<f32>(arg3 + 0x2C)); gabi::store<s32>((frame + 0x14), gabi::load<s32>(arg2)); gabi::store<s32>((frame + 0x18), gabi::load<s32>(arg2 + 4)); gabi::store<s32>((frame + 0x1C), gabi::load<s32>(arg2 + 8));
    gabi::call<void>(0x021E04B0, arg0, arg1, (s32)(frame + 0x14), (s32)(frame + 0x8), arg3);
}

VERIFY(0x021E0838, func_021E0838);
