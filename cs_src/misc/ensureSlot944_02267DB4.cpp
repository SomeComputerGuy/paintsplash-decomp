#include "paintsplash.h"

struct Object0x944 {
    u8 _pad0x944[0x944];
    be<u32> mSlot0x944;
};

PAINTSPLASH_OFFSET(Object0x944, mSlot0x944, 0x944);

static u32 ensureSlot02267DB4(Object0x944* self)
{
    PAINTSPLASH_FUNC(0x02267DB4, u32, self);
    u32 result = gabi::call<u32>(0x02413DAC, 0x1CCu);
    if (result != 0u) {
        result = gabi::call<u32>(0x022599B4, result);
    }
    u32 slot = self->mSlot0x944;
    if (slot != result) {
        u32 updated = gabi::call<u32>(0x02259A04, slot, 3u);
        return (self->mSlot0x944 = result, updated);
    }
    return result;
}

VERIFY(0x02267DB4, ensureSlot02267DB4);
