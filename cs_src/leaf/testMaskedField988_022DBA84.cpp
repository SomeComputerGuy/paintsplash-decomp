#include "paintsplash.h"
#include "Class_022DBA84.h"

static u32 testMaskedField988_022DBA84(Class_022DBA84* self, u32 mask)
{
    PAINTSPLASH_FUNC(0x022DBA84, u32, self, mask);
    return (self->field_0x988 & mask) != 0u ? 1u : 0u;
}

VERIFY(0x022DBA84, testMaskedField988_022DBA84);
