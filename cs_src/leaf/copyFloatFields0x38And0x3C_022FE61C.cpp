#include "paintsplash.h"

struct Object022FE61C {
    u8 _pad0x38[0x38];
    be<f32> mField0x38;
    be<f32> mField0x3C;
};

struct FloatSlot022FE61C {
    be<f32> mValue;
};

PAINTSPLASH_OFFSET(Object022FE61C, mField0x38, 0x38);
PAINTSPLASH_OFFSET(Object022FE61C, mField0x3C, 0x3C);
PAINTSPLASH_OFFSET(FloatSlot022FE61C, mValue, 0);

static void copyFloatFields0x38And0x3C_022FE61C(Object022FE61C* self, FloatSlot022FE61C* outField0x38, FloatSlot022FE61C* outField0x3C)
{
    PAINTSPLASH_FUNC(0x022FE61C, void, self, outField0x38, outField0x3C);
    outField0x38->mValue = self->mField0x38;
    outField0x3C->mValue = self->mField0x3C;
}

VERIFY(0x022FE61C, copyFloatFields0x38And0x3C_022FE61C);
