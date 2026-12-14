#include "paintsplash.h"

struct Obj02170B9C {
    u8 _pad0x1[0x1];
    be<u8> mField0x1;
};

PAINTSPLASH_OFFSET(Obj02170B9C, mField0x1, 0x1);

static void call0216C8D8IfField0x1NonZero_02170B9C(Obj02170B9C* self)
{
    PAINTSPLASH_FUNC(0x02170B9C, void, self);
    if (self->mField0x1 != 0) {
        gabi::call<void>(0x0216C8D8, self);
    }
}

VERIFY(0x02170B9C, call0216C8D8IfField0x1NonZero_02170B9C);
