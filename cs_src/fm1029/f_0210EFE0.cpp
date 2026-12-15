#include "paintsplash.h"

struct Vec4F0210EFE0 {
    be<f32> mField0x0;
    be<f32> mField0x4;
    be<f32> mField0x8;
    be<f32> mField0xC;
};

PAINTSPLASH_OFFSET(Vec4F0210EFE0, mField0x0, 0x0);
PAINTSPLASH_OFFSET(Vec4F0210EFE0, mField0x4, 0x4);
PAINTSPLASH_OFFSET(Vec4F0210EFE0, mField0x8, 0x8);
PAINTSPLASH_OFFSET(Vec4F0210EFE0, mField0xC, 0xC);
PAINTSPLASH_SIZE(Vec4F0210EFE0, 0x10);

static Vec4F0210EFE0* func_0210EFE0(Vec4F0210EFE0* out, Vec4F0210EFE0* a, Vec4F0210EFE0* b)
{
    PAINTSPLASH_FUNC(0x0210EFE0, Vec4F0210EFE0*, out, a, b);
    struct Tmp0210EFE0 {
        f32 const0;
        f32 crossX;
        f32 crossY;
        f32 crossZ;
    };
    Tmp0210EFE0 t;
    f32 dot = (t.const0 = *gabi::at<be<f32>>(0x1001395C), gabi::fmadds((f32)a->mField0x0, (f32)b->mField0x0, gabi::fmuls_ppc((f32)a->mField0x4, (f32)b->mField0x4)));
    dot = (t.crossX = gabi::fmsubs((f32)a->mField0x4, (f32)b->mField0x8, gabi::fmuls_ppc((f32)a->mField0x8, (f32)b->mField0x4)), t.crossZ = gabi::fmsubs((f32)a->mField0x0, (f32)b->mField0x4, gabi::fmuls_ppc((f32)a->mField0x4, (f32)b->mField0x0)), t.crossY = gabi::fmsubs((f32)a->mField0x8, (f32)b->mField0x0, gabi::fmuls_ppc((f32)a->mField0x0, (f32)b->mField0x8)), gabi::fmadds((f32)a->mField0x8, (f32)b->mField0x8, dot));
    if (gabi::fadds_ppc(dot, t.const0) > *gabi::at<be<f32>>(0x1016964C)) {
        f32 sqrtRes = gabi::call<f32>(0x0274C924, gabi::fadds_ppc(gabi::fadds_ppc(dot, t.const0), gabi::fadds_ppc(dot, t.const0)));
        f32 scale = gabi::fdivs_ppc(t.const0, sqrtRes);
        (out->mField0x8 = gabi::fmuls_ppc(t.crossZ, scale), out->mField0x0 = gabi::fmuls_ppc(t.crossX, scale), out->mField0x4 = gabi::fmuls_ppc(t.crossY, scale), out->mField0xC = gabi::fmuls_ppc(sqrtRes, *gabi::at<be<f32>>(0x10015F68)), 0);
    } else {
        f32 clampVal = *gabi::at<be<f32>>(0x100154C4);
        (out->mField0x0 = t.const0, out->mField0x4 = clampVal, out->mField0xC = clampVal, out->mField0x8 = clampVal, 0);
    }
    return out;
}

VERIFY(0x0210EFE0, func_0210EFE0);
