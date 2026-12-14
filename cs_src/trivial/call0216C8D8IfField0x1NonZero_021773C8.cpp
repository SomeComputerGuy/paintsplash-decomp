#include "paintsplash.h"

struct Obj021773C8 {
    u8 _pad0x1[0x1];
    be<u8> mField0x1;
};

PAINTSPLASH_OFFSET(Obj021773C8, mField0x1, 0x1);

static void call0216C8D8IfField0x1NonZero_021773C8(Obj021773C8* self)
{
    PAINTSPLASH_FUNC(0x021773C8, void, self);
    if (self->mField0x1 != 0) {
        gabi::call<void>(0x0216C8D8, self);
    }
}

VERIFY(0x021773C8, call0216C8D8IfField0x1NonZero_021773C8);
