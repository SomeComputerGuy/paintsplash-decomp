#include "paintsplash.h"

struct Obj0217AF40 {
    u8 _pad0x1[0x1];
    be<u8> mField0x1;
};

PAINTSPLASH_OFFSET(Obj0217AF40, mField0x1, 0x1);

static void call021302F0IfField0x1Zero_0217AF40(Obj0217AF40* self)
{
    PAINTSPLASH_FUNC(0x0217AF40, void, self);
    if (self->mField0x1 == 0) {
        gabi::call<void>(0x021302F0, self);
    }
}

VERIFY(0x0217AF40, call021302F0IfField0x1Zero_0217AF40);
