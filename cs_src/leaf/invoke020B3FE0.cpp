#include "paintsplash.h"

struct Object020B3FE0 {
    gptr<u32> mVtable;
};

PAINTSPLASH_OFFSET(Object020B3FE0, mVtable, 0);

static Object020B3FE0* invoke020B3FE0(Object020B3FE0* self)
{
    PAINTSPLASH_FUNC(0x020B3FE0, Object020B3FE0*, self);
    gabi::call<void>(0x020B3FA8u, self);
    return self;
}

VERIFY(0x020B3FE0, invoke020B3FE0);
