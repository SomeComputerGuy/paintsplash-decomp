#include "paintsplash.h"

struct Object0272F74C {
    u8 _pad0x28[0x28];
    be<u32> mVtable0x28;
};

PAINTSPLASH_OFFSET(Object0272F74C, mVtable0x28, 0x28);

static u32 constructObject_0272F74C(Object0272F74C* self)
{
    PAINTSPLASH_FUNC(0x0272F74C, u32, self);
    gabi::call<void>(0x0270A090u, self);
    self->mVtable0x28 = 0x100B0C8Cu;
    gabi::call<void>(0x0273B118u, reinterpret_cast<u8*>(self) + 0x48);
    gabi::call<void>(0x0272F6CCu, self);
    return gabi::ea(self);
}

VERIFY(0x0272F74C, constructObject_0272F74C);
