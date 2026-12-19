#include "paintsplash.h"
#include "Class_023B0560.h"
#include "g_globals.h"

static f32 selectClamped0256(f32 diff, f32 limit)
{
    return diff < limit ? diff : limit;
}

static f32 selectRaised0256(f32 diff, f32 limit)
{
    return limit < diff ? diff : limit;
}

static void computeClampedAxisOffsets_023B0560(Class_023B0560* self)
{
    PAINTSPLASH_FUNC(0x023B0560, void, self);
    f32 diffY = gabi::fsubs_ppc(self->field_0x8.get(), self->field_0x0.get()), diffX = gabi::fsubs_ppc(self->field_0xC.get(), self->field_0x4.get()), limit = g_1003F1A0.get();
    self->field_0x1C = diffY; self->field_0x20 = diffX;
    if (!(diffY > limit)) {
        self->field_0x2C = limit; self->field_0x34 = limit; self->field_0x24 = limit; self->field_0x28 = limit; self->field_0x30 = limit;
        return;
    }
    f32 negA;
    f32 negB;
    if (self->field_0x18.get() == 0) {
        f32 selA = selectRaised0256(gabi::fsubs_ppc(self->field_0x4.get(), self->field_0x10.get()), limit), selB = selectRaised0256(gabi::fsubs_ppc(self->field_0xC.get(), self->field_0x10.get()), limit);
        negA = selA; negB = selB;
    } else {
        f32 selA = selectClamped0256(gabi::fsubs_ppc(self->field_0x4.get(), self->field_0x10.get()), limit), selB = selectClamped0256(gabi::fsubs_ppc(self->field_0xC.get(), self->field_0x10.get()), limit);
        negA = -selA; negB = -selB;
    }
    self->field_0x30 = negB; self->field_0x2C = negA;
    if (negA == negB) {
        f32 scale = g_1003F1A8.get();
        f32 scaled = gabi::fmuls_ppc(diffY, scale);
        f32 negScaled = -scaled;
        self->field_0x24 = negScaled; self->field_0x28 = scaled; self->field_0x34 = gabi::fdivs_ppc(negA, gabi::fmuls_ppc(negScaled, negScaled));
        return;
    }
    f32 absA = gabi::call<f32>(0x0274C924, negA), absB = gabi::call<f32>(0x0274C924, negB);
    f32 sum = gabi::fadds_ppc(absA, absB);
    f32 ratio = gabi::fdivs_ppc(gabi::fmuls_ppc(diffY, absA), sum);
    f32 comp = gabi::fsubs_ppc(diffY, ratio), negRatio = -ratio;
    self->field_0x24 = negRatio; self->field_0x28 = comp;
    if (negRatio == limit) {
        self->field_0x34 = gabi::fdivs_ppc(negB, gabi::fmuls_ppc(comp, comp));
    } else {
        self->field_0x34 = gabi::fdivs_ppc(negA, gabi::fmuls_ppc(negRatio, negRatio));
    }
}

VERIFY(0x023B0560, computeClampedAxisOffsets_023B0560);
