#include "paintsplash.h"

struct Holder026FC8B4 {
    u8 _pad0x38[0x38];
    be<f32> mFloat0x38;
    be<u8> mField0x3C;
};

PAINTSPLASH_OFFSET(Holder026FC8B4, mFloat0x38, 0x38);
PAINTSPLASH_OFFSET(Holder026FC8B4, mField0x3C, 0x3C);

static void setFloat0x38AndField0x3C_026FC8B4(Holder026FC8B4* self, u32 value, f32 floatValue)
{
    PAINTSPLASH_FUNC(0x026FC8B4, void, self, value, floatValue);
    self->mField0x3C = (u8)value; self->mFloat0x38 = floatValue;
}

VERIFY(0x026FC8B4, setFloat0x38AndField0x3C_026FC8B4);
