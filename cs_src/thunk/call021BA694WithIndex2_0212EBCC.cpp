#include "paintsplash.h"

struct Handler0212EBCC {
    u8 _pad0x84[0x84];
    be<u32> mField0x84;
};

PAINTSPLASH_OFFSET(Handler0212EBCC, mField0x84, 0x84);

static void call021BA694WithIndex2_0212EBCC(Handler0212EBCC* self, u32 value)
{
    PAINTSPLASH_FUNC(0x0212EBCC, void, self, value);
    u32 target = self->mField0x84;
    gabi::call<void>(0x021BA694, target, value, 2u);
}

VERIFY(0x0212EBCC, call021BA694WithIndex2_0212EBCC);
