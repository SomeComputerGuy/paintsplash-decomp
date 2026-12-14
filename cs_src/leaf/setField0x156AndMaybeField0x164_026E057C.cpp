#include "paintsplash.h"

struct Object026E057C {
    u8 _pad0x156[0x156];
    be<u8> mField0x156;
    u8 _pad0x164[0x0D];
    be<u8> mField0x164;
};

PAINTSPLASH_OFFSET(Object026E057C, mField0x156, 0x156);
PAINTSPLASH_OFFSET(Object026E057C, mField0x164, 0x164);

static void setField0x156AndMaybeField0x164_026E057C(Object026E057C* self, u32 value, u32 extraValue)
{
    PAINTSPLASH_FUNC(0x026E057C, void, self, value, extraValue);
    self->mField0x156 = value;
    if (value == 0u) return;
    self->mField0x164 = extraValue;
}

VERIFY(0x026E057C, setField0x156AndMaybeField0x164_026E057C);
