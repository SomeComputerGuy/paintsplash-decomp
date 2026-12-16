#include "paintsplash.h"

struct MaskedTable021D9954 {
    u8 _pad0x4[0x4];
    be<s32> mCount0x4;
    be<u32> mBase0x8;
};

PAINTSPLASH_OFFSET(MaskedTable021D9954, mCount0x4, 0x4);
PAINTSPLASH_OFFSET(MaskedTable021D9954, mBase0x8, 0x8);

static u32 findMaskedWord_021D9954(MaskedTable021D9954* self, u32 mask)
{
    PAINTSPLASH_FUNC(0x021D9954, u32, self, mask);
    u32 remaining = (u32)self->mCount0x4;
    if ((s32)remaining <= 0) return 0;
    u32 entryAddress = gabi::ea(self) + 0x10u;
    do {
        u32 value = gabi::load<u32>(entryAddress);
        entryAddress += 4u;
        if ((s32)value < 0) return 0;
        u32 base = self->mBase0x8;
        u32 rotated = ((value << 6) | (value >> 26)) & 0xFFFFFFC0u;
        u32 word = gabi::load<u32>(base + rotated + 8u);
        if ((word & mask) != 0) return 1;
    } while (--remaining != 0);
    return 0;
}

VERIFY(0x021D9954, findMaskedWord_021D9954);
