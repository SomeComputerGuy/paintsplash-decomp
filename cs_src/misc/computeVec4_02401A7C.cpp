#include "paintsplash.h"

struct Vec4f02401A7C {
    be<f32> mX;
    be<f32> mY;
    be<f32> mZ;
    be<f32> mW;
};

struct CurveSource02401A7C {
    u8 _pad0x8[0x8];
    be<f32> mP8;
    be<f32> mPC;
    be<f32> mP10;
    be<f32> mP14;
    be<f32> mP18;
    be<f32> mP1C;
    be<f32> mP20;
};

PAINTSPLASH_OFFSET(CurveSource02401A7C, mP20, 0x20);

static void computeVec4_02401A7C(CurveSource02401A7C* self, Vec4f02401A7C* out)
{
    PAINTSPLASH_FUNC(0x02401A7C, void, self, out);
    f32 first;
    f32 p8;
    f32 pC;
    f32 p10;
    f32 p14;
    f32 factor;
    f32 x;
    f32 y;
    f32 z;
    Vec4f02401A7C* dest;
    (gabi::call<void>(0x024006C0, gabi::ea(self) + 0x48C), first = gabi::cpu->f[1].ps0, p8 = self->mP8.get(), pC = self->mPC.get(), p10 = self->mP10.get(), p14 = self->mP14.get(), factor = gabi::fsubs_ppc(*gabi::at<be<f32>>(0x10043618u), first), x = gabi::fmadds(gabi::fsubs_ppc(self->mP18.get(), p8), factor, p8), y = gabi::fmadds(gabi::fsubs_ppc(self->mP1C.get(), pC), factor, pC), z = gabi::fmadds(gabi::fsubs_ppc(self->mP20.get(), p10), factor, p10));
    (dest = out);
    if (gabi::ea(dest) == 0) {
        (dest = gabi::at<Vec4f02401A7C>(gabi::call<u32>(0x02413DAC, 0x10u)));
        if (gabi::ea(dest) == 0) {
            return;
        }
    }
    (dest->mX = x, dest->mY = y, dest->mZ = z, dest->mW = p14);
}

VERIFY(0x02401A7C, computeVec4_02401A7C);
