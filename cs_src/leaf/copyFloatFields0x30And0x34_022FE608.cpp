#include "paintsplash.h"
#include "Class_02302334.h"

struct FloatSlot022FE608 {
    be<f32> mValue;
};

PAINTSPLASH_OFFSET(FloatSlot022FE608, mValue, 0);

static void copyFloatFields0x30And0x34_022FE608(Class_02302334* self, FloatSlot022FE608* outField0x30, FloatSlot022FE608* outField0x34)
{
    PAINTSPLASH_FUNC(0x022FE608, void, self, outField0x30, outField0x34);
    outField0x30->mValue = self->field_0x30;
    outField0x34->mValue = self->field_0x34;
}

VERIFY(0x022FE608, copyFloatFields0x30And0x34_022FE608);
