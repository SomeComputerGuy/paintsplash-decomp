#include "paintsplash.h"

struct Handler0212EF54 {
    u8 _pad0x84[0x84];
    be<u32> mField0x84;
};

PAINTSPLASH_OFFSET(Handler0212EF54, mField0x84, 0x84);

static void call021BA350WithIndex1_0212EF54(Handler0212EF54* self)
{
    PAINTSPLASH_FUNC(0x0212EF54, void, self);
    u32 target = self->mField0x84;
    gabi::call<void>(0x021BA350, target, 1u);
}

VERIFY(0x0212EF54, call021BA350WithIndex1_0212EF54);
