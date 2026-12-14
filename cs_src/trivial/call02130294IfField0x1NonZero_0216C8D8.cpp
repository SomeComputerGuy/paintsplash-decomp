#include "paintsplash.h"

struct Obj0216C8D8 {
    u8 _pad0x1[0x1];
    be<u8> mField0x1;
};

PAINTSPLASH_OFFSET(Obj0216C8D8, mField0x1, 0x1);

static void call02130294IfField0x1NonZero_0216C8D8(Obj0216C8D8* self)
{
    PAINTSPLASH_FUNC(0x0216C8D8, void, self);
    if (self->mField0x1 != 0) {
        gabi::call<void>(0x02130294, self);
    }
}

VERIFY(0x0216C8D8, call02130294IfField0x1NonZero_0216C8D8);
