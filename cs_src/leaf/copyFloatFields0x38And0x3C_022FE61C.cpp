#include "paintsplash.h"
#include "Class_022FE61C.h"

struct FloatSlot022FE61C {
    be<f32> mValue;
};

PAINTSPLASH_OFFSET(FloatSlot022FE61C, mValue, 0);

static void copyFloatFields0x38And0x3C_022FE61C(Class_022FE61C* self, FloatSlot022FE61C* outField0x38, FloatSlot022FE61C* outField0x3C)
{
    PAINTSPLASH_FUNC(0x022FE61C, void, self, outField0x38, outField0x3C);
    outField0x38->mValue = self->field_0x38;
    outField0x3C->mValue = self->field_0x3C;
}

VERIFY(0x022FE61C, copyFloatFields0x38And0x3C_022FE61C);
