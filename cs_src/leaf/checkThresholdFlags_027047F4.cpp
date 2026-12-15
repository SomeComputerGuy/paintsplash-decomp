#include "paintsplash.h"

struct ThresholdFlags027047F4 {
    u8 _pad0xEC[0xEC];
    be<u8> mFlag0xEC;
    u8 _pad0x2A6[0x1B9];
    be<u8> mFlag0x2A6;
    u8 _pad0x544[0x29D];
    be<u8> mFlag0x544;
};

PAINTSPLASH_OFFSET(ThresholdFlags027047F4, mFlag0xEC, 0xEC);
PAINTSPLASH_OFFSET(ThresholdFlags027047F4, mFlag0x2A6, 0x2A6);
PAINTSPLASH_OFFSET(ThresholdFlags027047F4, mFlag0x544, 0x544);

static u32 checkThresholdFlags_027047F4(ThresholdFlags027047F4* self)
{
    PAINTSPLASH_FUNC(0x027047F4, u32, self);
    if (self->mFlag0x2A6 != 0) return 1u;
    if (self->mFlag0xEC == 0) return 0u;
    return self->mFlag0x544 >= 3u ? 1u : 0u;
}

VERIFY(0x027047F4, checkThresholdFlags_027047F4);
