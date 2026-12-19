#include "paintsplash.h"
#include "Class_02267604.h"

static u32 forwardToChildWord0x10_02267604(Class_02267604* self)
{
    PAINTSPLASH_FUNC(0x02267604, u32, self);
    u32 child = self->mChild0x92C;
    if (!child) return 0u;
    return gabi::call<u32>(0x02258EF0, child);
}

VERIFY(0x02267604, forwardToChildWord0x10_02267604);
