#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Context02364088);

struct Slot02364088 {
    be<u32> mField0x00;
    be<u32> mField0x04;
    be<u32> mField0x08;
    be<u32> mField0x0C;
};

PAINTSPLASH_OFFSET(Slot02364088, mField0x00, 0x00);
PAINTSPLASH_OFFSET(Slot02364088, mField0x04, 0x04);
PAINTSPLASH_OFFSET(Slot02364088, mField0x08, 0x08);
PAINTSPLASH_OFFSET(Slot02364088, mField0x0C, 0x0C);

static Slot02364088* registerIndexedSlot_02364088(Slot02364088* slot, u32 index, Context02364088* context)
{
    PAINTSPLASH_FUNC(0x02364088, Slot02364088*, slot, index, context);
    if (slot == nullptr) {
        slot = gabi::at<Slot02364088>(gabi::call<u32>(0x02413DAC, 0x10u));
        if (slot == nullptr) return slot;
    }
    slot->mField0x00 = index;
    if (gabi::ea(slot) + 4u == 0u) {
        u32 allocated = gabi::call<u32>(0x02413DAC, 4u);
        if (allocated != 0u) gabi::store<u32>(allocated, 0u);
    } else {
        slot->mField0x04 = 0u;
    }
    u32 result;
    slot->mField0x08 = gabi::call<u32>(0x02413FA0, ((index << 1) | (index >> 31)) & 0xFFFFFFFEu, 4u, context), result = gabi::call<u32>(0x02413FA0, gabi::load<u32>(0x1018D514u) + index * 0x78u, 4u, context);
    if ((s32)result == 0) {
        slot->mField0x0C = 0u;
    } else {
        slot->mField0x0C = gabi::call<u32>(0x02745FAC, result + gabi::load<u32>(0x1018D514u), index, 0x78u, 0x02364260u, 0u);
    }
    return slot;
}

VERIFY(0x02364088, registerIndexedSlot_02364088);
