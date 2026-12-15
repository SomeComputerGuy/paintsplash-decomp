#include "paintsplash.h"

struct Inner02387F48 {
    u8 _pad0x04[0x04];
    be<u16> mFlags0x04;
    u8 _pad0x06[0x06];
    be<u32> mBase0x0C;
    u8 _pad0x10[0x1C];
    be<u16> mKey0x2C;
};

struct Owner02387F48 {
    u8 _pad0x18[0x18];
    gptr<Inner02387F48> mInner0x18;
};

PAINTSPLASH_OFFSET(Inner02387F48, mFlags0x04, 0x04);
PAINTSPLASH_OFFSET(Inner02387F48, mBase0x0C, 0x0C);
PAINTSPLASH_OFFSET(Inner02387F48, mKey0x2C, 0x2C);
PAINTSPLASH_OFFSET(Owner02387F48, mInner0x18, 0x18);

static u32 findEntryByKey02387F48(Owner02387F48* self, u32 key)
{
    PAINTSPLASH_FUNC(0x02387F48, u32, self, key);
    Inner02387F48* inner = self->mInner0x18.get();
    if (!(key < static_cast<u32>(inner->mKey0x2C))) return 0;
    inner->mFlags0x04 |= 4;
    return static_cast<u32>(inner->mBase0x0C) + (((key << 6) | (key >> 26)) & 0xFFFFFFC0u);
}

VERIFY(0x02387F48, findEntryByKey02387F48);
