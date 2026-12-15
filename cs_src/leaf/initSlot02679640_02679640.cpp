#include "paintsplash.h"

struct Slot02679640 {
    u8 _pad0x20[0x20];
    be<u8> mFlag0x20;
    u8 _pad0x24[0x24 - 0x21];
    be<u32> mValue0x24;
    be<u32> mField0x28;
};

PAINTSPLASH_OFFSET(Slot02679640, mFlag0x20, 0x20);
PAINTSPLASH_OFFSET(Slot02679640, mValue0x24, 0x24);
PAINTSPLASH_OFFSET(Slot02679640, mField0x28, 0x28);

static void initSlot02679640(Slot02679640* self, u32 value, s32 mode)
{
    PAINTSPLASH_FUNC(0x02679640, void, self, value, mode);
    u32 temp = 1;
    self->mFlag0x20 = (u8)temp;
    temp = mode == 0 ? 0x28u : value;
    self->mValue0x24 = temp;
    temp = 0xFFFFFFFFu;
    self->mField0x28 = temp;
}

VERIFY(0x02679640, initSlot02679640);
