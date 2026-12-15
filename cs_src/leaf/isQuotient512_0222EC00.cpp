#include "paintsplash.h"

struct Holder0222EC00 {
    u8 _pad0x338[0x338];
    be<u32> mBase;
};

PAINTSPLASH_OFFSET(Holder0222EC00, mBase, 0x338);

static u32 isQuotient512_0222EC00(Holder0222EC00* self, u32 value)
{
    PAINTSPLASH_FUNC(0x0222EC00, u32, self, value);
    s32 diff = (s32)(value - self->mBase);
    return (u32)(diff / 108) < 512u ? 1u : 0u;
}

VERIFY(0x0222EC00, isQuotient512_0222EC00);
