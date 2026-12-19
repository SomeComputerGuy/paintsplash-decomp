#include "paintsplash.h"
#include "Class_02698FCC.h"

static void setCountAndFillNewSlots_02698FCC(Class_02698FCC* self, u32 value)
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
