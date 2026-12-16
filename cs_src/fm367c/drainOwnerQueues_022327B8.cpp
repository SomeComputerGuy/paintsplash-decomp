#include "paintsplash.h"

struct Owner022327B8 {
    u8 _pad0xC0[0xC0];
    be<u32> mField0xC0;
    be<u32> mField0xC4;
    u8 _pad0xC8[4];
    be<u32> mField0xCC;
    be<u32> mField0xD0;
};

PAINTSPLASH_OFFSET(Owner022327B8, mField0xC0, 0xC0);
PAINTSPLASH_OFFSET(Owner022327B8, mField0xC4, 0xC4);
PAINTSPLASH_OFFSET(Owner022327B8, mField0xCC, 0xCC);
PAINTSPLASH_OFFSET(Owner022327B8, mField0xD0, 0xD0);

static void drainOwnerQueues_022327B8(Owner022327B8* self)
{
    PAINTSPLASH_FUNC(0x022327B8, void, self);
    while (self->mField0xC0 != 0u) {
        gabi::call<u32>(0x02230094, gabi::load<u32>(0x100B5F28u), self->mField0xC4.get());
    }
    while (self->mField0xCC != 0u) {
        gabi::call<u32>(0x022303E4, gabi::load<u32>(0x100B5F28u), self->mField0xD0.get() - 0x70u);
    }
}

VERIFY(0x022327B8, drainOwnerQueues_022327B8);
