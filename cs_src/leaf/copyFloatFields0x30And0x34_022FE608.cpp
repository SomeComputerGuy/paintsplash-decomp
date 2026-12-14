#include "paintsplash.h"

struct Object022FE608 {
    u8 _pad0x30[0x30];
    be<f32> mField0x30;
    be<f32> mField0x34;
};

struct FloatSlot022FE608 {
    be<f32> mValue;
};

PAINTSPLASH_OFFSET(Object022FE608, mField0x30, 0x30);
PAINTSPLASH_OFFSET(Object022FE608, mField0x34, 0x34);
PAINTSPLASH_OFFSET(FloatSlot022FE608, mValue, 0);

static void copyFloatFields0x30And0x34_022FE608(Object022FE608* self, FloatSlot022FE608* outField0x30, FloatSlot022FE608* outField0x34)
{
    PAINTSPLASH_FUNC(0x022FE608, void, self, outField0x30, outField0x34);
    outField0x30->mValue = self->mField0x30;
    outField0x34->mValue = self->mField0x34;
}

VERIFY(0x022FE608, copyFloatFields0x30And0x34_022FE608);
