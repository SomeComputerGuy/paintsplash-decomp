#include "paintsplash.h"

struct Resolved021BB0F8 {
    u8 _pad0x120[0x120];
    be<u32> mField0x120;
    u8 _pad0x204[0xE0];
    be<u32> mField0x204;
};

struct Owner021BB0F8 {
    u8 _pad0x18[0x18];
};

PAINTSPLASH_OFFSET(Resolved021BB0F8, mField0x120, 0x120);
PAINTSPLASH_OFFSET(Resolved021BB0F8, mField0x204, 0x204);

static void markEntriesWithFlag_021BB0F8(Owner021BB0F8* self)
{
    PAINTSPLASH_FUNC(0x021BB0F8, void, self);
    for (u32 index = 0; index < 27u; index++) {
        u32 entry = gabi::load<u32>(gabi::ea(self) + 0x18u + index * 4u);
        if (entry == 0u) continue;
        Resolved021BB0F8* resolved = gabi::at<Resolved021BB0F8>(gabi::call<u32>(0x021348B0, entry));
        if ((resolved->mField0x120 & 0x01000000u) != 0u) resolved->mField0x204 = resolved->mField0x204 | 0x80u;
    }
}

VERIFY(0x021BB0F8, markEntriesWithFlag_021BB0F8);
