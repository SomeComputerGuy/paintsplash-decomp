#include "paintsplash.h"

struct Object020D4C28 {
    gptr<u32> mVtable;
};

PAINTSPLASH_OFFSET(Object020D4C28, mVtable, 0);

static Object020D4C28* invoke020D4C28(Object020D4C28* self)
{
    PAINTSPLASH_FUNC(0x020D4C28, Object020D4C28*, self);
    gabi::call<void>(0x020D4BF0u, self);
    return self;
}

VERIFY(0x020D4C28, invoke020D4C28);
