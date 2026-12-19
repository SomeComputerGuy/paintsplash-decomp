#include "paintsplash.h"
#include "g_globals.h"

struct Flags021B69B0 {
    u8 _pad0x4C[0x4C];
    be<f32> mCompareFloat;
    u8 _pad0x204[0x204 - 0x4C - 4];
    be<u32> mFlags;
};

PAINTSPLASH_OFFSET(Flags021B69B0, mCompareFloat, 0x4C);
PAINTSPLASH_OFFSET(Flags021B69B0, mFlags, 0x204);

static u32 checkFlags_021B69B0(Flags021B69B0* self)
{
    PAINTSPLASH_FUNC(0x021B69B0, u32, self);
    u32 flags = self->mFlags;
    if ((flags & 0x10000000u) != 0) {
        return 0;
    }
    if (self->mCompareFloat < g_10020E2C.get()) {
        return 0;
    }
    u32 masked = flags & 0x30u;
    u32 count = masked != 0 ? (u32)__builtin_clz(masked) : 32u;
    return ((count << 27) | (count >> 5)) & 0xFFu;
}

VERIFY(0x021B69B0, checkFlags_021B69B0);
