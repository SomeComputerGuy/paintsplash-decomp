#include "paintsplash.h"

struct Conditional02121FD0 {
    u8 _pad0x9[0x9];
    be<u8> mField0x9;
};

PAINTSPLASH_OFFSET(Conditional02121FD0, mField0x9, 0x9);

static void call0211F5E8IfField0x9NonZero_02121FD0(Conditional02121FD0* self)
{
    PAINTSPLASH_FUNC(0x02121FD0, void, self);
    if (self->mField0x9 == 0)
        return;
    gabi::call<void>(0x0211F5E8, self);
}

VERIFY(0x02121FD0, call0211F5E8IfField0x9NonZero_02121FD0);
