#include "paintsplash.h"

struct Conditional0212CC44 {
    u8 _pad0x1[0x1];
    be<u8> mField0x1;
};

PAINTSPLASH_OFFSET(Conditional0212CC44, mField0x1, 0x1);

static void call02130294IfField0x1NonZero_0212CC44(Conditional0212CC44* self)
{
    PAINTSPLASH_FUNC(0x0212CC44, void, self);
    if (self->mField0x1 == 0)
        return;
    gabi::call<void>(0x02130294, self);
}

VERIFY(0x0212CC44, call02130294IfField0x1NonZero_0212CC44);
