#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Object027006F0);

static u32 getObjectPlus0x1F4ForIndex_027006F0(Object027006F0* self, u32 index)
{
    PAINTSPLASH_FUNC(0x027006F0, u32, self, index);
    if (static_cast<s32>(index) >= 16) return 0u;
    return gabi::ea(self) + 0x1F4u + ((index << 1) & 0xFFFFFFFEu);
}

VERIFY(0x027006F0, getObjectPlus0x1F4ForIndex_027006F0);
