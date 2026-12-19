#include "paintsplash.h"
#include "Class_100AF5A4.h"

static u32 constructObject_0272F74C(Class_100AF5A4* self)
{
    PAINTSPLASH_FUNC(0x0272F74C, u32, self);
    gabi::call<void>(0x0270A090u, self);
    self->mVtable0x28 = 0x100B0C8Cu;
    gabi::call<void>(0x0273B118u, reinterpret_cast<u8*>(self) + 0x48);
    gabi::call<void>(0x0272F6CCu, self);
    return gabi::ea(self);
}

VERIFY(0x0272F74C, constructObject_0272F74C);
