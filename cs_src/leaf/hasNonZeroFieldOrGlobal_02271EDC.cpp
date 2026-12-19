#include "paintsplash.h"
#include "Class_02271EDC.h"
#include "g_globals.h"

static u32 hasNonZeroFieldOrGlobal_02271EDC(Class_02271EDC* self)
{
    PAINTSPLASH_FUNC(0x02271EDC, u32, self);
    if (self->field_0x6 != 0)
        return 1;
    if (g_100B496D.get() != 0)
        return 1;
    return 0;
}

VERIFY(0x02271EDC, hasNonZeroFieldOrGlobal_02271EDC);
