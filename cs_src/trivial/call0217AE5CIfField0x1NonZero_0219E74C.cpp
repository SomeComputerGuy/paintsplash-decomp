#include "paintsplash.h"

struct Obj0219E74C {
    u8 _pad0x1[0x1];
    be<u8> mField0x1;
};

PAINTSPLASH_OFFSET(Obj0219E74C, mField0x1, 0x1);

static void call0217AE5CIfField0x1NonZero_0219E74C(Obj0219E74C* self)
{
    PAINTSPLASH_FUNC(0x0219E74C, void, self);
    if (self->mField0x1 != 0) {
        gabi::call<void>(0x0217AE5C, self);
    }
}

VERIFY(0x0219E74C, call0217AE5CIfField0x1NonZero_0219E74C);
