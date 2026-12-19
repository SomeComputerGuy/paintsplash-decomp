#include "paintsplash.h"
#include "Class_100AF5A4.h"

static u32 constructObject027389A4(Class_100AF5A4* self)
{
    PAINTSPLASH_FUNC(0x027389A4, u32, self);
    self->mVtable0x28 = 0x100AF5A4u;
    gabi::call<void>(0x0270A090, self);
    self->mVtable0x28 = 0x100B14F4u;
    return gabi::call<u32>(0x02738984, self);
}

VERIFY(0x027389A4, constructObject027389A4);
