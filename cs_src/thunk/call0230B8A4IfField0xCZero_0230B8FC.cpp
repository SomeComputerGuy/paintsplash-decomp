#include "paintsplash.h"

struct Obj0230B8FC {
    u8 _pad0xC[0xC];
    be<u32> mField0xC;
};

PAINTSPLASH_OFFSET(Obj0230B8FC, mField0xC, 0xC);

static Obj0230B8FC* call0230B8A4IfField0xCZero_0230B8FC(Obj0230B8FC* self)
{
    PAINTSPLASH_FUNC(0x0230B8FC, Obj0230B8FC*, self);
    if (self->mField0xC == 0) {
        return gabi::call<Obj0230B8FC*>(0x0230B8A4, self);
    }
    return self;
}

VERIFY(0x0230B8FC, call0230B8A4IfField0xCZero_0230B8FC);
