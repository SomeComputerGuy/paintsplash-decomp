#include "paintsplash.h"

struct Out02288754 {
    u8 _pad0x4[0x4];
    be<f32> mField0x4;
    be<f32> mField0x8;
    be<f32> mField0xC;
    be<f32> mField0x10;
    be<f32> mField0x14;
};

PAINTSPLASH_OFFSET(Out02288754, mField0x4, 0x4);
PAINTSPLASH_OFFSET(Out02288754, mField0x14, 0x14);

static void computeScaled02288754(u32 unusedArg3, Out02288754* out, void* self)
{
    PAINTSPLASH_FUNC(0x02288754, void, unusedArg3, out, self);
    f32 first = gabi::call<f32>(0x0226526C, self); f32 second = gabi::call<f32>(0x02265134, self); f32 third = gabi::call<f32>(0x0226527C, self); out->mField0xC = third; out->mField0x4 = first; out->mField0x8 = second; f32 fourth = gabi::call<f32>(0x0225D490, self); out->mField0x14 = fourth; f32 fifth = gabi::call<f32>(0x022633DC, self); f32 scale = gabi::at<be<f32>>(0x1002AE40u)->get(); out->mField0x10 = gabi::fmuls_ppc(fifth, scale);
}

VERIFY(0x02288754, computeScaled02288754);
