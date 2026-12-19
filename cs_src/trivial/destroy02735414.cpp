#include "paintsplash.h"
#include "Class_02735414.h"

static u32 destroy02735414(Class_02735414* self)
{
    PAINTSPLASH_FUNC(0x02735414, u32, self);
    if (self->mBuffer0x54 != 0) {
        gabi::call<void>(0xC0004558, (u32)self->mAllocator0x4, (u32)self->mBuffer0x54);
        self->mBuffer0x54 = 0;
    }
    gabi::call<void>(0x0272CD5C, self);
    gabi::call<void>(0x027350D0, self);
    return 0;
}

VERIFY(0x02735414, destroy02735414);
