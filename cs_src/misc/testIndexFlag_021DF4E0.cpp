#include "paintsplash.h"
#include "Class_021DF4E0.h"

static bool testIndexFlag_021DF4E0(Class_021DF4E0* self, s32 index)
{
    PAINTSPLASH_FUNC(0x021DF4E0, bool, self, index);
    if (index == 0)
        return self->field_0x44D9 == 0 && self->field_0x44D8 == 0;
    u32 bit = (u32)(index - 1);
    u32 mask = (bit & 0x20u) ? 0u : (1u << (bit & 31u));
    return (mask & self->field_0x44E0) != 0;
}

VERIFY(0x021DF4E0, testIndexFlag_021DF4E0);
