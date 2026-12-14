#include "paintsplash.h"

struct Holder023C8758 {
    u8 _pad0x30[0x30];
    be<u32> mField0x30;
};

PAINTSPLASH_OFFSET(Holder023C8758, mField0x30, 0x30);

static u32 field0x30IsNonZero_023C8758(Holder023C8758* self)
{
    PAINTSPLASH_FUNC(0x023C8758, u32, self);
    return self->mField0x30 != 0;
}

VERIFY(0x023C8758, field0x30IsNonZero_023C8758);
