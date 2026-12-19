#include "paintsplash.h"
#include "Class_0224E9A0.h"

static void call02260FBCWithNestedObject_0224E9A0(Class_0224E9A0* self)
{
    PAINTSPLASH_FUNC(0x0224E9A0, void, self);
    u32 nested = self->mNested0x4;
    gabi::call<void>(0x02260FBC, nested, 0x10029C48u, 0u);
}

VERIFY(0x0224E9A0, call02260FBCWithNestedObject_0224E9A0);
