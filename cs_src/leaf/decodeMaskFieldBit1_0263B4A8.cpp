#include "paintsplash.h"

struct Object0263B4A8 {
    u8 _pad0x258[0x258];
    be<u32> mField0x258;
};

PAINTSPLASH_OFFSET(Object0263B4A8, mField0x258, 0x258);

static u32 decodeMaskFieldBit1_0263B4A8(Object0263B4A8* self)
{
    PAINTSPLASH_FUNC(0x0263B4A8, u32, self);
    u32 flags = self->mField0x258 ^ 2u;
    u32 count = flags != 0u ? (u32)__builtin_clz(flags) : 32u;
    return ((count << 27) | (count >> 5)) & 0x07FFFFFFu;
}

VERIFY(0x0263B4A8, decodeMaskFieldBit1_0263B4A8);
