#include "paintsplash.h"

struct Obj0216D090 {
    u8 _pad0x1[0x1];
    be<u8> mField0x1;
};

PAINTSPLASH_OFFSET(Obj0216D090, mField0x1, 0x1);

static void call0216C8D8IfField0x1NonZero_0216D090(Obj0216D090* self)
{
    PAINTSPLASH_FUNC(0x0216D090, void, self);
    if (self->mField0x1 != 0) {
        gabi::call<void>(0x0216C8D8, self);
    }
}

VERIFY(0x0216D090, call0216C8D8IfField0x1NonZero_0216D090);
