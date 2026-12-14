#include "paintsplash.h"

struct Handler0212EBF0 {
    u8 _pad0x84[0x84];
    be<u32> mField0x84;
};

PAINTSPLASH_OFFSET(Handler0212EBF0, mField0x84, 0x84);

static void call021BA710WithIndex26_0212EBF0(Handler0212EBF0* self)
{
    PAINTSPLASH_FUNC(0x0212EBF0, void, self);
    u32 target = self->mField0x84;
    gabi::call<void>(0x021BA710, target, 0x1Au);
}

VERIFY(0x0212EBF0, call021BA710WithIndex26_0212EBF0);
