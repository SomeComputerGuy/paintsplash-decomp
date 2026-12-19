#include "paintsplash.h"
#include "Class_02260490.h"

static u32 forwardToChildIfSet_02260468(Class_02260490* self)
{
    PAINTSPLASH_FUNC(0x02260468, u32, self);
    u32 child = self->mChild0x92C;
    if (!child) return 0u;
    return gabi::call<u32>(0x02258E54, child);
}

VERIFY(0x02260468, forwardToChildIfSet_02260468);
