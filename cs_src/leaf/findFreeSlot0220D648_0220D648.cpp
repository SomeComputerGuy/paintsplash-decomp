#include "paintsplash.h"

struct SlotArray0220D648 {
    be<u16> mSlots[100];
};

PAINTSPLASH_OFFSET(SlotArray0220D648, mSlots, 0);

static u32 findFreeSlot0220D648(SlotArray0220D648* slots, u32 value)
{
    PAINTSPLASH_FUNC(0x0220D648, u32, slots, value);
    for (u32 i = 0; i < 100u; i = i + 1) {
        if (slots->mSlots[i].get() == 0) {
            slots->mSlots[i] = (u16)value;
            u32 converted = gabi::call<u32>(0x022035BC, value);
            gabi::call<u32>(0x022039BC, converted);
            if ((gabi::load<u32>(converted + 0x54u) & 0x80u) != 0) {
                gabi::call<u32>(0x02203BB4, converted);
            }
            return i;
        }
    }
    return 0xFFFFFFFFu;
}

VERIFY(0x0220D648, findFreeSlot0220D648);
