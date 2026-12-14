#include "paintsplash.h"

struct Object02677A4C {
    u8 _pad0x2C[0x2C];
    be<u32> mField0x2C;
    be<u32> mField0x30;
    be<u32> mField0x34;
    be<f32> mField0x38;
};

PAINTSPLASH_OFFSET(Object02677A4C, mField0x2C, 0x2C);
PAINTSPLASH_OFFSET(Object02677A4C, mField0x30, 0x30);
PAINTSPLASH_OFFSET(Object02677A4C, mField0x34, 0x34);
PAINTSPLASH_OFFSET(Object02677A4C, mField0x38, 0x38);

static void setFieldsWithGlobalFloat_02677A4C(Object02677A4C* self, u32 first, u32 second)
{
    PAINTSPLASH_FUNC(0x02677A4C, void, self, first, second);
    self->mField0x30 = second; self->mField0x34 = first; self->mField0x2C = first; self->mField0x38 = gabi::load<f32>(0x10095AE4u);
}

VERIFY(0x02677A4C, setFieldsWithGlobalFloat_02677A4C);
