#include "paintsplash.h"

struct ReadyObj020A6734 {
    be<u32> mField0x0;
    be<u32> mField0x4;
    u8 _pad0x8[4];
    be<u32> mFlags0xC;
};

PAINTSPLASH_OFFSET(ReadyObj020A6734, mField0x0, 0);
PAINTSPLASH_OFFSET(ReadyObj020A6734, mField0x4, 4);
PAINTSPLASH_OFFSET(ReadyObj020A6734, mFlags0xC, 0xC);

static u32 isReady_020A6734(ReadyObj020A6734* self)
{
    PAINTSPLASH_FUNC(0x020A6734, u32, self);
    if (self->mField0x0 != 0) {
        return 0;
    }
    if (self->mField0x4 != 0) {
        return 0;
    }
    if ((self->mFlags0xC & 0x20000000u) == 0) {
        return 0;
    }
    return 1;
}

VERIFY(0x020A6734, isReady_020A6734);
