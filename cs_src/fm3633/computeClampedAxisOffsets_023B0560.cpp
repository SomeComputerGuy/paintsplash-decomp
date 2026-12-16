#include "paintsplash.h"

struct AxisBlock023B0560 {
    be<f32> mV0x00;
    be<f32> mV0x04;
    be<f32> mV0x08;
    be<f32> mV0x0C;
    be<f32> mV0x10;
    u8 _pad0x14[4];
    be<u8> mMode0x18;
    u8 _pad0x19[3];
    be<f32> mOut0x1C;
    be<f32> mOut0x20;
    be<f32> mOut0x24;
    be<f32> mOut0x28;
    be<f32> mOut0x2C;
    be<f32> mOut0x30;
    be<f32> mOut0x34;
};

PAINTSPLASH_OFFSET(AxisBlock023B0560, mV0x04, 0x04);
PAINTSPLASH_OFFSET(AxisBlock023B0560, mV0x10, 0x10);
PAINTSPLASH_OFFSET(AxisBlock023B0560, mMode0x18, 0x18);
PAINTSPLASH_OFFSET(AxisBlock023B0560, mOut0x1C, 0x1C);
PAINTSPLASH_OFFSET(AxisBlock023B0560, mOut0x34, 0x34);

static f32 selectClamped0256(f32 diff, f32 limit)
{
    return diff < limit ? diff : limit;
}

static f32 selectRaised0256(f32 diff, f32 limit)
{
    return limit < diff ? diff : limit;
}

static void computeClampedAxisOffsets_023B0560(AxisBlock023B0560* self)
{
    PAINTSPLASH_FUNC(0x023B0560, void, self);
    f32 diffY = gabi::fsubs_ppc(self->mV0x08.get(), self->mV0x00.get()), diffX = gabi::fsubs_ppc(self->mV0x0C.get(), self->mV0x04.get()), limit = gabi::load<f32>(0x1003F1A0u);
    self->mOut0x1C = diffY; self->mOut0x20 = diffX;
    if (!(diffY > limit)) {
        self->mOut0x2C = limit; self->mOut0x34 = limit; self->mOut0x24 = limit; self->mOut0x28 = limit; self->mOut0x30 = limit;
        return;
    }
    f32 negA;
    f32 negB;
    if (self->mMode0x18.get() == 0) {
        f32 selA = selectRaised0256(gabi::fsubs_ppc(self->mV0x04.get(), self->mV0x10.get()), limit), selB = selectRaised0256(gabi::fsubs_ppc(self->mV0x0C.get(), self->mV0x10.get()), limit);
        negA = selA; negB = selB;
    } else {
        f32 selA = selectClamped0256(gabi::fsubs_ppc(self->mV0x04.get(), self->mV0x10.get()), limit), selB = selectClamped0256(gabi::fsubs_ppc(self->mV0x0C.get(), self->mV0x10.get()), limit);
        negA = -selA; negB = -selB;
    }
    self->mOut0x30 = negB; self->mOut0x2C = negA;
    if (negA == negB) {
        f32 scale = gabi::load<f32>(0x1003F1A8u);
        f32 scaled = gabi::fmuls_ppc(diffY, scale);
        f32 negScaled = -scaled;
        self->mOut0x24 = negScaled; self->mOut0x28 = scaled; self->mOut0x34 = gabi::fdivs_ppc(negA, gabi::fmuls_ppc(negScaled, negScaled));
        return;
    }
    f32 absA = gabi::call<f32>(0x0274C924, negA), absB = gabi::call<f32>(0x0274C924, negB);
    f32 sum = gabi::fadds_ppc(absA, absB);
    f32 ratio = gabi::fdivs_ppc(gabi::fmuls_ppc(diffY, absA), sum);
    f32 comp = gabi::fsubs_ppc(diffY, ratio), negRatio = -ratio;
    self->mOut0x24 = negRatio; self->mOut0x28 = comp;
    if (negRatio == limit) {
        self->mOut0x34 = gabi::fdivs_ppc(negB, gabi::fmuls_ppc(comp, comp));
    } else {
        self->mOut0x34 = gabi::fdivs_ppc(negA, gabi::fmuls_ppc(negRatio, negRatio));
    }
}

VERIFY(0x023B0560, computeClampedAxisOffsets_023B0560);
