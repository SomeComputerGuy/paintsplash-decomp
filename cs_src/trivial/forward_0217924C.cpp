#include "paintsplash.h"

struct Obj0217924C {
    u8 _pad0xC[0xC];
    be<u32> mField0xC;
};

PAINTSPLASH_OFFSET(Obj0217924C, mField0xC, 0xC);

static u32 forward_0217924C(Obj0217924C* self)
{
    PAINTSPLASH_FUNC(0x0217924C, u32, self);
    return gabi::call<u32>(0x0212E7F0, (u32)self->mField0xC, 6u);
}

VERIFY(0x0217924C, forward_0217924C);
