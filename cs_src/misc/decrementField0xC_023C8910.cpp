#include "paintsplash.h"

struct Holder023C8910 {
    u8 _pad0xC[0xC];
    be<u32> mField0xC;
};

PAINTSPLASH_OFFSET(Holder023C8910, mField0xC, 0xC);

static void decrementField0xC_023C8910(Holder023C8910* self)
{
    PAINTSPLASH_FUNC(0x023C8910, void, self);
    self->mField0xC = self->mField0xC - 1;
}

VERIFY(0x023C8910, decrementField0xC_023C8910);
