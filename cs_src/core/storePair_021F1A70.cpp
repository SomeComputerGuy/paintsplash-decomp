#include "paintsplash.h"
#include "Class_021F1A70.h"

static u32 storePair_021F1A70(Class_021F1A70* self, s32 lowHalf, s32 highHalf, u32 slot)
{
    PAINTSPLASH_FUNC(0x021F1A70, u32, self, lowHalf, highHalf, slot);
    if (lowHalf < 0) {
        return 0;
    }
    if (highHalf > 0xFFFF) {
        return 0;
    }
    u32 base = gabi::ea(self);
    u32 pairAddress = base + (slot << 3);
    (gabi::store<u32>(pairAddress, ((static_cast<u32>(lowHalf) & 0xFFFFu) << 16) + static_cast<u32>(highHalf)),
     gabi::store<u32>(pairAddress + 4u, 0xFFFFFFFFu), self->field_0x28 = 0x10022A60u,
     self->field_0x25 = 0, self->field_0x26 = 0, self->field_0x24 = 0);
    return 1;
}

VERIFY(0x021F1A70, storePair_021F1A70);
