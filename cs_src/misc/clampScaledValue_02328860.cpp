#include "paintsplash.h"

struct ScaleFrame02328860 {
    be<f32> mInput;
    be<f32> mSum;
    be<u64> mMagic;
};

static u32 clampScaledValue_02328860(u32 self, s32 mode, f32 input)
{
    PAINTSPLASH_FUNC(0x02328860, u32, self, mode, input);
    gabi::Local<ScaleFrame02328860> frame;
    frame->mInput = input;
    if (mode == 0)
        return gabi::call<u32>(0x02263498, self, (f32)frame->mInput);
    frame->mMagic = ((u64)0x43300000u << 32) | (u32)mode;
    u64 bits = frame->mMagic;
    f64 magic;
    __builtin_memcpy(&magic, &bits, sizeof(magic));
    f64 divisor = (f64)(f32)(magic - gabi::at<be<f64>>(0x10038038u)[0]);
    f32 sum = gabi::call<f32>(0x0226132C, self) + (f32)frame->mInput / (f32)divisor;
    f32 chosen = gabi::at<be<f32>>(gabi::ea(frame.get()) + ((frame->mSum = sum) < (f32)frame->mInput ? 4u : 0u))[0];
    return gabi::call<u32>(0x02263498, self, chosen);
}

VERIFY(0x02328860, clampScaledValue_02328860);
