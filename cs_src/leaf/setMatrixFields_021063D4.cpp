#include "paintsplash.h"
#include "Class_021063D4.h"

static void setMatrixFields021063D4(Class_021063D4* self, f32 value1, f32 value2, f32 value3, f32 value4, f32 value5, f32 value6, f32 value7, f32 value8)
{
    PAINTSPLASH_FUNC(0x021063D4, void, self, value1, value2, value3, value4, value5, value6, value7, value8);
    u32 stackSlot = gabi::cpu->r[1] + 8u;
    f64 stacked = gabi::load<f64>(stackSlot);
    gabi::store<f32>(stackSlot, gabi::f32_from_fpr(stacked));
    if (self == nullptr) {
        return;
    }
    f32 stackedSingle = gabi::load<f32>(stackSlot);
    self->field_0x14 = value6; self->field_0x20 = stackedSingle; self->field_0x4 = value2; self->field_0x0 = value1; self->field_0x18 = value7; self->field_0x10 = value5; self->field_0x1C = value8; self->field_0xC = value4; self->field_0x8 = value3;
}

VERIFY(0x021063D4, setMatrixFields021063D4);
