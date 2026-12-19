#include "paintsplash.h"
#include "Class_02263CD8.h"

static u32 forwardToChildWord0xC_02263CD8(Class_02263CD8* self)
{
    PAINTSPLASH_FUNC(0x02263CD8, u32, self);
    u32 child = self->mChild0x92C;
    if (!child) return 0u;
    return gabi::call<u32>(0x02258EE0, child);
}

VERIFY(0x02263CD8, forwardToChildWord0xC_02263CD8);
