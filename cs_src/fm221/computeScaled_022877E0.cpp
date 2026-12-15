#include "paintsplash.h"

struct Out022877E0 {
    u8 _pad0x4[0x4];
    be<f32> mField0x4;
    be<f32> mField0x8;
    be<f32> mField0xC;
    be<f32> mField0x10;
};

PAINTSPLASH_OFFSET(Out022877E0, mField0x4, 0x4);
PAINTSPLASH_OFFSET(Out022877E0, mField0x10, 0x10);

static void computeScaled022877E0(u32 unusedArg3, Out022877E0* out, void* self)
{
    PAINTSPLASH_FUNC(0x022877E0, void, unusedArg3, out, self);
    f32 first = gabi::call<f32>(0x022633DC, self); f32 scale = gabi::at<be<f32>>(0x1002AE40u)->get(); f32 scaled = gabi::fmuls_ppc(first, scale); out->mField0x10 = scaled; f32 second = gabi::call<f32>(0x0226526C, self); f32 third = gabi::call<f32>(0x02265134, self); f32 sum = gabi::fadds_ppc(third, out->mField0x10.get()); f32 fourth = gabi::call<f32>(0x0226527C, self); out->mField0xC = fourth; out->mField0x4 = second; out->mField0x8 = sum;
}

VERIFY(0x022877E0, computeScaled022877E0);
