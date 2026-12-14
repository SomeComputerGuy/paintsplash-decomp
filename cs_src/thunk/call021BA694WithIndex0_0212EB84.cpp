#include "paintsplash.h"

struct Handler0212EB84 {
    u8 _pad0x84[0x84];
    be<u32> mField0x84;
};

PAINTSPLASH_OFFSET(Handler0212EB84, mField0x84, 0x84);

static void call021BA694WithIndex0_0212EB84(Handler0212EB84* self, u32 value)
{
    PAINTSPLASH_FUNC(0x0212EB84, void, self, value);
    u32 target = self->mField0x84;
    gabi::call<void>(0x021BA694, target, value, 0u);
}

VERIFY(0x0212EB84, call021BA694WithIndex0_0212EB84);
