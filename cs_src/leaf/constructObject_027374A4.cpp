#include "paintsplash.h"
#include "Class_100AF5A4.h"

static u32 constructObject027374A4(Class_100AF5A4* self)
{
    PAINTSPLASH_FUNC(0x027374A4, u32, self);
    self->mVtable0x28 = 0x100AF5A4u;
    gabi::call<void>(0x0270A090, self);
    self->mVtable0x28 = 0x100B13D8u;
    return gabi::call<u32>(0x02737494, self);
}

VERIFY(0x027374A4, constructObject027374A4);
