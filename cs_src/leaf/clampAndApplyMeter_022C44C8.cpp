#include "paintsplash.h"
#include "Class_022C1E9C.h"
#include "g_globals.h"

static void clampAndApplyMeter_022C44C8(Class_022C1E9C* self)
{
    PAINTSPLASH_FUNC(0x022C44C8, void, self);
    f32 meter = self->mMeter0x99C.get(), scaled = gabi::fmuls_ppc(meter, g_1003118C.get());
    f32 clamped = scaled < g_10031190.get() ? g_10031118.get() : scaled, difference, firstResult, secondResult, firstValue, secondValue;
    if ((clamped, meter == g_10031118.get())) return;
    self->mMeter0x99C = clamped, difference = gabi::fsubs_ppc(meter, clamped), firstResult = gabi::call<f32>(0x02260AEC, self), secondResult = gabi::call<f32>(0x02260AFC, self), firstValue = gabi::fmadds(self->field_0x990.get(), difference, firstResult), secondValue = gabi::fmadds(self->field_0x998.get(), difference, secondResult);
    gabi::call<void>(0x02262EB4, self, firstValue);
    gabi::call<void>(0x02262F5C, self, secondValue);
}

VERIFY(0x022C44C8, clampAndApplyMeter_022C44C8);
