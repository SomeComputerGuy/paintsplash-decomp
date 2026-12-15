#include "paintsplash.h"

struct MeterObject022C44C8 {
    u8 _pad0x990[0x990];
    be<f32> mField0x990;
    u8 _pad0x994[0x4];
    be<f32> mField0x998;
    be<f32> mMeter0x99C;
};

PAINTSPLASH_OFFSET(MeterObject022C44C8, mField0x990, 0x990);
PAINTSPLASH_OFFSET(MeterObject022C44C8, mField0x998, 0x998);
PAINTSPLASH_OFFSET(MeterObject022C44C8, mMeter0x99C, 0x99C);

static void clampAndApplyMeter_022C44C8(MeterObject022C44C8* self)
{
    PAINTSPLASH_FUNC(0x022C44C8, void, self);
    f32 meter = self->mMeter0x99C.get(), scaled = gabi::fmuls_ppc(meter, gabi::load<f32>(0x1003118Cu));
    f32 clamped = scaled < gabi::load<f32>(0x10031190u) ? gabi::load<f32>(0x10031118u) : scaled, difference, firstResult, secondResult, firstValue, secondValue;
    if ((clamped, meter == gabi::load<f32>(0x10031118u))) return;
    self->mMeter0x99C = clamped, difference = gabi::fsubs_ppc(meter, clamped), firstResult = gabi::call<f32>(0x02260AEC, self), secondResult = gabi::call<f32>(0x02260AFC, self), firstValue = gabi::fmadds(self->mField0x990.get(), difference, firstResult), secondValue = gabi::fmadds(self->mField0x998.get(), difference, secondResult);
    gabi::call<void>(0x02262EB4, self, firstValue);
    gabi::call<void>(0x02262F5C, self, secondValue);
}

VERIFY(0x022C44C8, clampAndApplyMeter_022C44C8);
