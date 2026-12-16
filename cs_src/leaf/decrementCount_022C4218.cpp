#include "paintsplash.h"

struct CountObj022C4218 {
    u8 _pad0x520[0x520];
    be<u32> mField0x520;
    u8 _pad0x524[0xA44 - 0x524];
    be<u8> mFlag0xA44;
    u8 _pad0xA45[3];
    be<u32> mCount0xA48;
};

PAINTSPLASH_OFFSET(CountObj022C4218, mField0x520, 0x520);
PAINTSPLASH_OFFSET(CountObj022C4218, mFlag0xA44, 0xA44);
PAINTSPLASH_OFFSET(CountObj022C4218, mCount0xA48, 0xA48);

static const u32 kClearBit16Mask022C4218 = 0xFFFEFFFFu;

static void decrementCount_022C4218(CountObj022C4218* self)
{
    PAINTSPLASH_FUNC(0x022C4218, void, self);
    if (self->mCount0xA48 == 0) {
        return;
    }
    if (self->mFlag0xA44 != 0) {
        return;
    }
    u32 decremented = self->mCount0xA48 - 1u;
    self->mCount0xA48 = decremented;
    if (decremented != 0) {
        return;
    }
    self->mField0x520 = self->mField0x520 & kClearBit16Mask022C4218;
}

VERIFY(0x022C4218, decrementCount_022C4218);
