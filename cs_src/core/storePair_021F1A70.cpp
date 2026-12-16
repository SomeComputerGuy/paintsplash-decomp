#include "paintsplash.h"

struct Object021F1A70 {
    u8 _pad0x24[0x24];
    be<u8> mField0x24;
    be<u8> mField0x25;
    be<u8> mField0x26;
    u8 _pad0x27;
    be<u32> mField0x28;
};

PAINTSPLASH_OFFSET(Object021F1A70, mField0x24, 0x24);
PAINTSPLASH_OFFSET(Object021F1A70, mField0x28, 0x28);

static u32 storePair_021F1A70(Object021F1A70* self, s32 lowHalf, s32 highHalf, u32 slot)
{
    PAINTSPLASH_FUNC(0x021F1A70, u32, self, lowHalf, highHalf, slot);
    if (lowHalf < 0) {
        return 0;
    }
    if (highHalf > 0xFFFF) {
        return 0;
    }
    u32 base = gabi::ea(self);
    u32 pairAddress = base + (slot << 3);
    (gabi::store<u32>(pairAddress, ((static_cast<u32>(lowHalf) & 0xFFFFu) << 16) + static_cast<u32>(highHalf)),
     gabi::store<u32>(pairAddress + 4u, 0xFFFFFFFFu), self->mField0x28 = 0x10022A60u,
     self->mField0x25 = 0, self->mField0x26 = 0, self->mField0x24 = 0);
    return 1;
}

VERIFY(0x021F1A70, storePair_021F1A70);
