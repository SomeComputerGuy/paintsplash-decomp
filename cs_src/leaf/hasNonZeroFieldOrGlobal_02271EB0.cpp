#include "paintsplash.h"
#include "Class_02271CEC.h"
#include "g_globals.h"

static u32 hasNonZeroFieldOrGlobal_02271EB0(Class_02271CEC* self)
{
    PAINTSPLASH_FUNC(0x02271EB0, u32, self);
    if (self->field_0x7 != 0)
        return 1;
    if (g_100B496E.get() != 0)
        return 1;
    return 0;
}

VERIFY(0x02271EB0, hasNonZeroFieldOrGlobal_02271EB0);
