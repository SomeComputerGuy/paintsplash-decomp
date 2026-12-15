#include "paintsplash.h"

struct PairedFields021ED8D0 {
    u8 _pad0x4[0x4];
    be<u32> mField0x4;
    be<u32> mField0x8;
};

PAINTSPLASH_OFFSET(PairedFields021ED8D0, mField0x4, 0x4);
PAINTSPLASH_OFFSET(PairedFields021ED8D0, mField0x8, 0x8);

static u32 getFieldOrGlobal_021ED8D0(PairedFields021ED8D0* self)
{
    PAINTSPLASH_FUNC(0x021ED8D0, u32, self);
    if (self->mField0x4 == 0) return self->mField0x8;
    return gabi::load<u32>(0x100B40A8);
}

VERIFY(0x021ED8D0, getFieldOrGlobal_021ED8D0);
