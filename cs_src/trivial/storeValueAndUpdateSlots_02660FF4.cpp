#include "paintsplash.h"

struct SlotHolder02660FF4 {
    u8 _pad0x8[8];
    be<u8> mFlag0x8;
    u8 _pad0x9[0x157];
    be<u32> mValue0x160;
};

PAINTSPLASH_OFFSET(SlotHolder02660FF4, mFlag0x8, 8);
PAINTSPLASH_OFFSET(SlotHolder02660FF4, mValue0x160, 0x160);

static void storeValueAndUpdateSlots_02660FF4(SlotHolder02660FF4* self, u32 value)
{
    PAINTSPLASH_FUNC(0x02660FF4, void, self, value);
    u8 flag = self->mFlag0x8; self->mValue0x160 = value;
    if (flag == 0u) return;
    for (u32 i = 0u; i < 16u; ++i) {
        u32 object = gabi::call<u32>(0x02660FEC, self);
        u32 result = gabi::call<u32>(0x021C7648, object, i);
        if (result != 0u) {
            u32 inner = gabi::call<u32>(0x021C888C, result);
            gabi::call<void>(0x0238E7E8, inner, value);
        }
    }
}

VERIFY(0x02660FF4, storeValueAndUpdateSlots_02660FF4);
