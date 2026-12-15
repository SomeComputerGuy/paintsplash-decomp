#include "paintsplash.h"

struct Obj0212CD7C {
    u8 _pad0x344[0x344];
    be<u32> mField0x344;
};

PAINTSPLASH_OFFSET(Obj0212CD7C, mField0x344, 0x344);

static void appendValueAtCount1B8_0212CD7C(Obj0212CD7C* self, u32 value)
{
    PAINTSPLASH_FUNC(0x0212CD7C, void, self, value);
    u32 index = self->mField0x344;
    if (index >= 99) {
        return;
    }
    self->mField0x344 = index + 1; gabi::store<u32>(gabi::ea(self) + 0x1B8 + (index << 2), value);
}

VERIFY(0x0212CD7C, appendValueAtCount1B8_0212CD7C);
