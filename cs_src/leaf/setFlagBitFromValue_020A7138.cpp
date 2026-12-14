#include "paintsplash.h"

struct FlagsHolder020A7138 {
    u8 _pad0xC[0xC];
    be<u32> mFlags0xC;
};

PAINTSPLASH_OFFSET(FlagsHolder020A7138, mFlags0xC, 0xC);

static u32 setFlagBitFromValue_020A7138(FlagsHolder020A7138* self, u32 value)
{
    PAINTSPLASH_FUNC(0x020A7138, u32, self, value);
    u32 flags = self->mFlags0xC.get();
    if ((flags & 0x20000000u) != 0u) {
        self->mFlags0xC = (flags & ~0x10000000u) | ((value & 1u) << 28);
    } else {
        self->mFlags0xC = (flags & ~0x40000000u) | ((value & 1u) << 30);
    }
    return 0u;
}

VERIFY(0x020A7138, setFlagBitFromValue_020A7138);
