#include "paintsplash.h"

struct Self021EB634 {
    u8 _pad0x20[0x20];
    be<u32> mField0x20;
};

PAINTSPLASH_OFFSET(Self021EB634, mField0x20, 0x20);

static u32 allocFieldIfEmpty_021EB634(Self021EB634* self)
{
    PAINTSPLASH_FUNC(0x021EB634, u32, self);
    u32 value = self->mField0x20;
    if (value == 0) {
        u32 allocated = gabi::call<u32>(0x02413DAC, 0x7D4u);
        self->mField0x20 = allocated;
        return allocated;
    }
    return gabi::ea(self);
}

VERIFY(0x021EB634, allocFieldIfEmpty_021EB634);
