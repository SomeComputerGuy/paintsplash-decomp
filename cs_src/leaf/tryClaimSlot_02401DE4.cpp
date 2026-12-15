#include "paintsplash.h"

struct SlotInner02401DE4 {
    u8 _pad0x10[0x10];
    be<u32> mField0x10;
    u8 _pad0x14[0x01];
    be<u8> mFlag0x15;
};

struct SlotHolder02401DE4 {
    u8 _pad0x0C[0x0C];
    gptr<SlotInner02401DE4> mInner0x0C;
};

PAINTSPLASH_OFFSET(SlotInner02401DE4, mField0x10, 0x10);
PAINTSPLASH_OFFSET(SlotInner02401DE4, mFlag0x15, 0x15);
PAINTSPLASH_OFFSET(SlotHolder02401DE4, mInner0x0C, 0x0C);

static u32 tryClaimSlot_02401DE4(SlotHolder02401DE4* self)
{
    PAINTSPLASH_FUNC(0x02401DE4, u32, self);
    SlotInner02401DE4* inner = self->mInner0x0C.get();
    if (inner == nullptr) {
        return 1;
    }
    if (inner->mField0x10 == 0) {
        return 0;
    }
    inner->mFlag0x15 = 1;
    return 1;
}

VERIFY(0x02401DE4, tryClaimSlot_02401DE4);
