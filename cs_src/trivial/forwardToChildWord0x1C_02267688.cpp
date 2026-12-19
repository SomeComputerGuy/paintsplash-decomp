#include "paintsplash.h"
#include "Class_02267688.h"

static u32 forwardToChildWord0x1C_02267688(Class_02267688* self)
{
    PAINTSPLASH_FUNC(0x02267688, u32, self);
    u32 child = self->field_0x92C;
    if (!child) return 0xFFFFFFFFu;
    return gabi::call<u32>(0x02258F08, child);
}

VERIFY(0x02267688, forwardToChildWord0x1C_02267688);
