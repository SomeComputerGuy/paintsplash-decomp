#include "paintsplash.h"

struct Object026E9958 {
    u8 _pad0x380[0x380];
    be<u16> mFlags0x380;
    u8 _pad0x38C[0xA];
    be<f32> mValue0x38C;
};

PAINTSPLASH_OFFSET(Object026E9958, mFlags0x380, 0x380);
PAINTSPLASH_OFFSET(Object026E9958, mValue0x38C, 0x38C);

static void setFloat0x38CIfChanged_026E9958(Object026E9958* self, f32 value)
{
    PAINTSPLASH_FUNC(0x026E9958, void, self, value);
    if (value == (f32)self->mValue0x38C) return;
    self->mValue0x38C = value, self->mFlags0x380 |= 0x4u;
}

VERIFY(0x026E9958, setFloat0x38CIfChanged_026E9958);
