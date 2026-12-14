#include "paintsplash.h"

struct Object022FB0E0 {
    u8 _pad0x1C[0x1C];
    be<u32> mField0x1C;
};

PAINTSPLASH_OFFSET(Object022FB0E0, mField0x1C, 0x1C);

static u32 leadingZerosOfField0x1CXor3_022FB0E0(Object022FB0E0* self)
{
    PAINTSPLASH_FUNC(0x022FB0E0, u32, self);
    u32 value = self->mField0x1C ^ 3u;
    u32 count = value ? (u32)__builtin_clz(value) : 32u;
    return ((count << 27) | (count >> 5)) & 0x07FFFFFFu;
}

VERIFY(0x022FB0E0, leadingZerosOfField0x1CXor3_022FB0E0);
