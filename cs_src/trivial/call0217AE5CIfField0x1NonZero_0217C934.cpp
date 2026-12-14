#include "paintsplash.h"

struct Obj0217C934 {
    u8 _pad0x1[0x1];
    be<u8> mField0x1;
};

PAINTSPLASH_OFFSET(Obj0217C934, mField0x1, 0x1);

static void call0217AE5CIfField0x1NonZero_0217C934(Obj0217C934* self)
{
    PAINTSPLASH_FUNC(0x0217C934, void, self);
    if (self->mField0x1 != 0) {
        gabi::call<void>(0x0217AE5C, self);
    }
}

VERIFY(0x0217C934, call0217AE5CIfField0x1NonZero_0217C934);
