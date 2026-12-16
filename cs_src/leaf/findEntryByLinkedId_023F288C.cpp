#include "paintsplash.h"

static u32 findEntryByLinkedId_023F288C(u8* self, u32 target)
{
    PAINTSPLASH_FUNC(0x023F288C, u32, self, target);
    if ((s32)gabi::load<u32>(target + 0x7Cu) < 0) return 0;
    for (u32 index = 0; index < 0x5DCu; index++) {
        u32 entry = gabi::ea(self) + index * 0x90u;
        if (gabi::load<u32>(entry + 0x84u) == target) return entry;
    }
    return 0;
}

VERIFY(0x023F288C, findEntryByLinkedId_023F288C);
