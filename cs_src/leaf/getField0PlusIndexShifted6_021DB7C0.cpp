#include "paintsplash.h"

struct PointerHolder021DB7C0 {
    be<u32> mField0x0;
};

PAINTSPLASH_OFFSET(PointerHolder021DB7C0, mField0x0, 0x0);
PAINTSPLASH_SIZE(PointerHolder021DB7C0, 0x4);

static u32 getField0PlusIndexShifted6_021DB7C0(PointerHolder021DB7C0* self, u32 index, u32 unused)
{
    PAINTSPLASH_FUNC(0x021DB7C0, u32, self, index, unused);
    return self->mField0x0 + (index << 6u);
}

VERIFY(0x021DB7C0, getField0PlusIndexShifted6_021DB7C0);
