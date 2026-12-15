#include "paintsplash.h"

struct Object0x940 {
    u8 _pad0x940[0x940];
    be<u32> mSlot0x940;
};

PAINTSPLASH_OFFSET(Object0x940, mSlot0x940, 0x940);

static u32 ensureSlot02267D50(Object0x940* self)
{
    PAINTSPLASH_FUNC(0x02267D50, u32, self);
    u32 result = gabi::call<u32>(0x02413DAC, 0x1CCu);
    if (result != 0u) {
        result = gabi::call<u32>(0x0226E090, result);
    }
    u32 slot = self->mSlot0x940;
    if (slot != result) {
        u32 updated = gabi::call<u32>(0x0226E0E0, slot, 3u);
        return (self->mSlot0x940 = result, updated);
    }
    return result;
}

VERIFY(0x02267D50, ensureSlot02267D50);
