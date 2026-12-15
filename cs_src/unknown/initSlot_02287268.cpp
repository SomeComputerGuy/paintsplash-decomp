#include "paintsplash.h"

struct Slot02287268 {
    be<u32> mValue;
};

PAINTSPLASH_OFFSET(Slot02287268, mValue, 0x0);

static void initSlot_02287268()
{
    PAINTSPLASH_FUNC(0x02287268, void);
    Slot02287268* slot = gabi::at<Slot02287268>(0x100B497C);
    if (slot->mValue != 0) {
        return;
    }
    u32 value = gabi::call<u32>(0x02413DAC, 0x101Cu);
    if (value != 0) {
        value = gabi::call<u32>(0x022870F8, value);
    }
    slot->mValue = value;
}

VERIFY(0x02287268, initSlot_02287268);
