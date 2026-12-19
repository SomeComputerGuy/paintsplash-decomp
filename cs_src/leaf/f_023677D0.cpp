#include "paintsplash.h"
#include "Class_023677D0.h"

static void f_023677D0(Class_023677D0* self, s32 mode, f32 value)
{
    PAINTSPLASH_FUNC(0x023677D0, void, self, mode, value);
    f32 x = self->field_0x1A4; f32 y = self->field_0x1A8; f32 constant = *gabi::at<be<f32>>(0x10039D2Cu);
    f32 replacement = (mode == 0) ? constant : *gabi::at<be<f32>>(0x10039D30u);
    if (x < y) {
        return;
    }
    self->field_0x1A4 = constant; self->field_0x1AC = self->field_0x1B4; self->field_0x1B0 = replacement; self->field_0x1A8 = value;
}

VERIFY(0x023677D0, f_023677D0);
