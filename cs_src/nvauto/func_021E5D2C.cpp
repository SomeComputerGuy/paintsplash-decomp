#include "paintsplash.h"

static void func_021E5D2C(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x021E5D2C, void, arg0, arg1);
    gabi::NativeFrame<0x20u> frame;

    gabi::store<f32>((frame + 0x8), gabi::load<f32>(arg1)); gabi::store<f32>((frame + 0x18), gabi::load<f32>(arg1 + 0x28)); gabi::store<f32>((frame + 0x1C), gabi::load<f32>(arg1 + 0x38)); gabi::store<f32>((frame + 0xC), gabi::load<f32>(arg1 + 4)); gabi::store<f32>((frame + 0x14), gabi::load<f32>(arg1 + 0x18)); gabi::store<f32>((frame + 0x10), gabi::load<f32>(arg1 + 8));
    gabi::call<void>(0x021E5CF0, arg0, (s32)(frame + 0x14), (s32)(frame + 0x8));
}

VERIFY(0x021E5D2C, func_021E5D2C);
