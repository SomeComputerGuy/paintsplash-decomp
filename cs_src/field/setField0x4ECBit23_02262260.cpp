#include "paintsplash.h"

struct Owner02262260 {
    u8 _pad0x4EC[0x4EC];
    be<u32> mField0x4EC;
};

PAINTSPLASH_OFFSET(Owner02262260, mField0x4EC, 0x4EC);

static void setField0x4ECBit23_02262260(Owner02262260* self, u32 value)
{
    PAINTSPLASH_FUNC(0x02262260, void, self, value);
    self->mField0x4EC = (self->mField0x4EC & 0xFF7FFFFFu) | ((value & 1u) << 23);
}

VERIFY(0x02262260, setField0x4ECBit23_02262260);
