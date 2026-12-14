#include "paintsplash.h"

struct Obj0217A6B4 {
    u8 _pad0x1[0x1];
    be<u8> mField0x1;
};

PAINTSPLASH_OFFSET(Obj0217A6B4, mField0x1, 0x1);

static void call02179F20IfField0x1NonZero_0217A6B4(Obj0217A6B4* self)
{
    PAINTSPLASH_FUNC(0x0217A6B4, void, self);
    if (self->mField0x1 != 0) {
        gabi::call<void>(0x02179F20, self);
    }
}

VERIFY(0x0217A6B4, call02179F20IfField0x1NonZero_0217A6B4);
