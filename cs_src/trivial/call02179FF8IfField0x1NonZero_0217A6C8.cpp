#include "paintsplash.h"

struct Obj0217A6C8 {
    u8 _pad0x1[0x1];
    be<u8> mField0x1;
};

PAINTSPLASH_OFFSET(Obj0217A6C8, mField0x1, 0x1);

static void call02179FF8IfField0x1NonZero_0217A6C8(Obj0217A6C8* self)
{
    PAINTSPLASH_FUNC(0x0217A6C8, void, self);
    if (self->mField0x1 != 0) {
        gabi::call<void>(0x02179FF8, self);
    }
}

VERIFY(0x0217A6C8, call02179FF8IfField0x1NonZero_0217A6C8);
