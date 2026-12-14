#include "paintsplash.h"

struct Handler0212F0AC {
    u8 _pad0x84[0x84];
    be<u32> mField0x84;
};

PAINTSPLASH_OFFSET(Handler0212F0AC, mField0x84, 0x84);

static void call021BA350WithIndex2_0212F0AC(Handler0212F0AC* self)
{
    PAINTSPLASH_FUNC(0x0212F0AC, void, self);
    u32 target = self->mField0x84;
    gabi::call<void>(0x021BA350, target, 2u);
}

VERIFY(0x0212F0AC, call021BA350WithIndex2_0212F0AC);
