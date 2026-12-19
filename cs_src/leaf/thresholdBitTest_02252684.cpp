#include "paintsplash.h"
#include "Class_02252FC4.h"
#include "g_globals.h"

static u32 thresholdBitTest02252684(Class_02252FC4* self)
{
    PAINTSPLASH_FUNC(0x02252684, u32, self);
    if ((s32)self->field_0x0 == 3) return (self->field_0x10 >> 8) & 1u;
    return (f64)self->field_0x2C > (f64)g_10029F64.get() ? 1u : 0u;
}

VERIFY(0x02252684, thresholdBitTest02252684);
