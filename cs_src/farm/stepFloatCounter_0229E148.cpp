#include "paintsplash.h"
#include "Class_0229F46C.h"

struct FloatCounterOther0229E148 {
    u8 _pad0x0[0x974];
    be<u32> mField0x974;
};

PAINTSPLASH_OFFSET(FloatCounterOther0229E148, mField0x974, 0x974);

static void stepFloatCounter_0229E148(Class_0229F46C* self, FloatCounterOther0229E148* other, f64 delta)
{
    PAINTSPLASH_FUNC(0x0229E148, void, self, other, delta);
    u32 count = self->field_0x10.get();
    if (count == 0) {
        f32 limit = gabi::at<be<f32>>(0x1002BD20u)->get(); f64 value = (f64)self->field_0x1C.get();
        if (value < (f64)limit) {
            return;
        }
        f32 diff = gabi::fsubs_fpr(value, delta); self->field_0x1C = diff;
        if ((f64)diff > (f64)limit) {
            return;
        }
        self->field_0x19 = 1; self->field_0x10 = self->field_0x10.get() + 1u;
        return;
    }
    if (count == 1 || count == 2) {
        if (gabi::call<u32>(0x0229E128, self) == 0) {
            self->field_0x10 = count + 1u; return;
        }
        if (count == 1) {
            u32 target = gabi::at<be<u32>>(other->mField0x974.get() + 0x10Cu)->get(); gabi::call_ptr<void>(target, other, 0x1002C68Cu, 0u, 0u); self->field_0x10 = self->field_0x10.get() + 1u; return;
        }
        if (gabi::call<u32>(0x022644B4, other, 0u) != 0) {
            u32 target = gabi::at<be<u32>>(other->mField0x974.get() + 0x10Cu)->get(); gabi::call_ptr<void>(target, other, 0x1002C674u, 0u, 0u); self->field_0x10 = self->field_0x10.get() + 1u;
        }
        return;
    }
    self->field_0x1A = 1;
}

VERIFY(0x0229E148, stepFloatCounter_0229E148);
