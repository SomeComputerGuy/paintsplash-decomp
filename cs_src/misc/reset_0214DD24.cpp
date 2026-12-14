#include "paintsplash.h"

struct Struct0214DD24 {
    u8 _pad0x0[0x1];
    be<u8> mFlags0x1;
    u8 _pad0x2[0x11E];
    be<u32> mField0x120;
    u8 _pad0x124[0x1C8];
    be<u32> mField0x2EC;
};

PAINTSPLASH_OFFSET(Struct0214DD24, mFlags0x1, 0x1);
PAINTSPLASH_OFFSET(Struct0214DD24, mField0x120, 0x120);
PAINTSPLASH_OFFSET(Struct0214DD24, mField0x2EC, 0x2EC);

static void reset_0214DD24(Struct0214DD24* self)
{
    PAINTSPLASH_FUNC(0x0214DD24, void, self);
    if (self->mFlags0x1 != 0) {
        return;
    }
    self->mField0x120 = (self->mField0x120 | 0x10000u) & 0xFFF3FFFFu; self->mField0x2EC = 0;
    gabi::call<void>(0x0214569C, self);
}

VERIFY(0x0214DD24, reset_0214DD24);
