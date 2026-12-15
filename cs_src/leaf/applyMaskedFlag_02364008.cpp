#include "paintsplash.h"

struct FlagObject02364008 {
    u8 _pad0x1[0x1];
    be<u8> mFlag0x1;
    u8 _pad0x4[0x2];
    be<u32> mMasked0x4;
};

struct SourceObject02364008 {
    u8 _pad0x20[0x20];
    be<u32> mOffset0x20;
};

PAINTSPLASH_OFFSET(FlagObject02364008, mFlag0x1, 0x1);
PAINTSPLASH_OFFSET(FlagObject02364008, mMasked0x4, 0x4);
PAINTSPLASH_OFFSET(SourceObject02364008, mOffset0x20, 0x20);

static void applyMaskedFlag_02364008(FlagObject02364008* self, SourceObject02364008* source)
{
    PAINTSPLASH_FUNC(0x02364008, void, self, source);
    self->mFlag0x1 = 0u; u32 entry = (source->mOffset0x20 == 0u) ? 0u : gabi::ea(source) + 0x20u + source->mOffset0x20;
    u32 masked = gabi::load<u32>(entry) & 3u;
    self->mMasked0x4 = masked;
    if (masked == 0u || masked == 3u) {
        self->mFlag0x1 = (u8)(self->mFlag0x1 + 0x10u);
    }
}

VERIFY(0x02364008, applyMaskedFlag_02364008);
