#include "paintsplash.h"

struct Object026E99B8 {
    u8 _pad0x380[0x380];
    be<u16> mFlags0x380;
    u8 _padTo0x398[0x16];
    be<f32> mValue0x398;
};

PAINTSPLASH_OFFSET(Object026E99B8, mFlags0x380, 0x380);
PAINTSPLASH_OFFSET(Object026E99B8, mValue0x398, 0x398);

static void setFloat0x398IfChanged_026E99B8(Object026E99B8* self, f32 value)
{
    PAINTSPLASH_FUNC(0x026E99B8, void, self, value);
    if (value == (f32)self->mValue0x398) return;
    self->mValue0x398 = value, self->mFlags0x380 |= 0x10u;
}

VERIFY(0x026E99B8, setFloat0x398IfChanged_026E99B8);
