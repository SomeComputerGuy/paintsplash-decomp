#include "paintsplash.h"

struct Obj0217C000 {
    u8 _pad0x1[0x1];
    be<u8> mField0x1;
};

PAINTSPLASH_OFFSET(Obj0217C000, mField0x1, 0x1);

static void call0217AE5CIfField0x1NonZero_0217C000(Obj0217C000* self)
{
    PAINTSPLASH_FUNC(0x0217C000, void, self);
    if (self->mField0x1 != 0) {
        gabi::call<void>(0x0217AE5C, self);
    }
}

VERIFY(0x0217C000, call0217AE5CIfField0x1NonZero_0217C000);
