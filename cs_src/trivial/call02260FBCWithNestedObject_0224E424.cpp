#include "paintsplash.h"
#include "Class_0224E424.h"

PAINTSPLASH_OPAQUE(NestedObject0224E424);

static void call02260FBCWithNestedObject_0224E424(Class_0224E424* self)
{
    PAINTSPLASH_FUNC(0x0224E424, void, self);
    u32 nested = self->mNested0x4;
    gabi::call<void>(0x02260FBC, nested, 0x10029A9Cu, 0u);
}

VERIFY(0x0224E424, call02260FBCWithNestedObject_0224E424);
