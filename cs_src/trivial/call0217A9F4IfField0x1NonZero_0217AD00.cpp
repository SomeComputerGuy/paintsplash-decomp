#include "paintsplash.h"

struct Obj0217AD00 {
    u8 _pad0x1[0x1];
    be<u8> mField0x1;
};

PAINTSPLASH_OFFSET(Obj0217AD00, mField0x1, 0x1);

static void call0217A9F4IfField0x1NonZero_0217AD00(Obj0217AD00* self)
{
    PAINTSPLASH_FUNC(0x0217AD00, void, self);
    if (self->mField0x1 != 0) {
        gabi::call<void>(0x0217A9F4, self);
    }
}

VERIFY(0x0217AD00, call0217A9F4IfField0x1NonZero_0217AD00);
