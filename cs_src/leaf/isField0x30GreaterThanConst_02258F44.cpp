#include "paintsplash.h"
#include "Class_02258F44.h"
#include "g_globals.h"

static u32 isField0x30GreaterThanConst_02258F44(Class_02258F44* self)
{
    PAINTSPLASH_FUNC(0x02258F44, u32, self);
    return self->field_0x30 > g_1002A3A0.get() ? 1u : 0u;
}

VERIFY(0x02258F44, isField0x30GreaterThanConst_02258F44);
