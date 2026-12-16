#include "paintsplash.h"

struct Self02730260 {
    u8 _pad0x8[0x8];
    be<u32> mField0x8;
    u8 _pad0x8b[0x8];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(Self02730260, mField0x8, 0x8);
PAINTSPLASH_OFFSET(Self02730260, mField0x14, 0x14);

static u32 resolveField_02730260(Self02730260* self, u32 key, u32 mode)
{
    PAINTSPLASH_FUNC(0x02730260, u32, self, key, mode);
    if (key == 0) return 0xFF676984u;
    u32 resolved = gabi::call<u32>(0x0270A4E4, self, key, mode);
    if (resolved == 0) {
        u32 combined = self->mField0x14 + self->mField0x8;
        Pair32 result = gabi::call<Pair32>(0x027300E8, key, combined, 1u);
        if (result.r4 == 0xFFFFFFFFu) gabi::call<Pair32>(0x027300E8, key, 0u, 3u);
        return 0;
    }
    return resolved;
}

VERIFY(0x02730260, resolveField_02730260);
