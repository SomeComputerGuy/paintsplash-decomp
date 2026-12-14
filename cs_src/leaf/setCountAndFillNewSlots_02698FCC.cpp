#include "paintsplash.h"

struct Object02698FCC {
    be<u32> mBase0x0;
    u8 _pad0x4[0x8 - 0x4];
    be<u16> mLimit0x8;
    be<u16> mCount0xA;
};

PAINTSPLASH_OFFSET(Object02698FCC, mBase0x0, 0);
PAINTSPLASH_OFFSET(Object02698FCC, mLimit0x8, 0x8);
PAINTSPLASH_OFFSET(Object02698FCC, mCount0xA, 0xA);

static void setCountAndFillNewSlots_02698FCC(Object02698FCC* self, u32 value)
{
    PAINTSPLASH_FUNC(0x02698FCC, void, self, value);
    u32 stored = value & 0xFFFFu; u32 filled = self->mLimit0x8;
    if (stored > filled)
        filled = stored;
    self->mCount0xA = (u16)stored;
    if (filled == 0u)
        return;
    for (u32 i = 0u; i < filled; ++i)
        gabi::store<u32>(self->mBase0x0 + i * 4u, 0xFFFFFFFFu);
}

VERIFY(0x02698FCC, setCountAndFillNewSlots_02698FCC);
