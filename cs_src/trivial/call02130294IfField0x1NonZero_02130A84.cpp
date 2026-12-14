#include "paintsplash.h"

struct Self02130A84 {
    u8 _pad0x1[0x1];
    be<u8> mField0x1;
};

PAINTSPLASH_OFFSET(Self02130A84, mField0x1, 0x1);

static void call02130294IfField0x1NonZero_02130A84(Self02130A84* self)
{
    PAINTSPLASH_FUNC(0x02130A84, void, self);
    if (self->mField0x1 != 0) {
        gabi::call<void>(0x02130294, self);
    }
}

VERIFY(0x02130A84, call02130294IfField0x1NonZero_02130A84);
