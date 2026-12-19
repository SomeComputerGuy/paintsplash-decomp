#include "paintsplash.h"
#include "Class_022677B8.h"

static u32 forwardToChildFloatCmp_022677B8(Class_022677B8* self)
{
    PAINTSPLASH_FUNC(0x022677B8, u32, self);
    u32 child = self->mChild0x92C;
    if (!child) return 0u;
    return gabi::call<u32>(0x02258F44, child);
}

VERIFY(0x022677B8, forwardToChildFloatCmp_022677B8);
