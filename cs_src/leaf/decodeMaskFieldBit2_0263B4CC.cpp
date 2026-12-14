#include "paintsplash.h"

struct Object0263B4CC {
    u8 _pad0x258[0x258];
    be<u32> mField0x258;
};

PAINTSPLASH_OFFSET(Object0263B4CC, mField0x258, 0x258);

static u32 decodeMaskFieldBit2_0263B4CC(Object0263B4CC* self)
{
    PAINTSPLASH_FUNC(0x0263B4CC, u32, self);
    u32 flags = self->mField0x258 ^ 4u;
    u32 count = flags != 0u ? (u32)__builtin_clz(flags) : 32u;
    return ((count << 27) | (count >> 5)) & 0x07FFFFFFu;
}

VERIFY(0x0263B4CC, decodeMaskFieldBit2_0263B4CC);
