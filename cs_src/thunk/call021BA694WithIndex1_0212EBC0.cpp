#include "paintsplash.h"

struct Handler0212EBC0 {
    u8 _pad0x84[0x84];
    be<u32> mField0x84;
};

PAINTSPLASH_OFFSET(Handler0212EBC0, mField0x84, 0x84);

static void call021BA694WithIndex1_0212EBC0(Handler0212EBC0* self, u32 value)
{
    PAINTSPLASH_FUNC(0x0212EBC0, void, self, value);
    u32 target = self->mField0x84;
    gabi::call<void>(0x021BA694, target, value, 1u);
}

VERIFY(0x0212EBC0, call021BA694WithIndex1_0212EBC0);
