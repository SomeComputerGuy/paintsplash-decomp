#include "paintsplash.h"

struct Object0217C2B4 {
    u8 _pad0x4E4[0x4E4];
    be<u32> mField0x4E4;
    be<f32> mField0x4E8;
    be<f32> mField0x4EC;
    be<f32> mField0x4F0;
};

PAINTSPLASH_OFFSET(Object0217C2B4, mField0x4E4, 0x4E4);
PAINTSPLASH_OFFSET(Object0217C2B4, mField0x4E8, 0x4E8);
PAINTSPLASH_OFFSET(Object0217C2B4, mField0x4EC, 0x4EC);
PAINTSPLASH_OFFSET(Object0217C2B4, mField0x4F0, 0x4F0);

static void setFloatFieldsAndFlag_0217C2B4(Object0217C2B4* self, f32 value1, f32 value2, f32 value3)
{
    PAINTSPLASH_FUNC(0x0217C2B4, void, self, value1, value2, value3);
    self->mField0x4E8 = value1; self->mField0x4EC = value2; self->mField0x4E4 = 1u; self->mField0x4F0 = value3;
}

VERIFY(0x0217C2B4, setFloatFieldsAndFlag_0217C2B4);
