#include "paintsplash.h"
#include "Class_022721EC.h"

static u32 testMaskedField0x0_02272210(Class_022721EC* self, u32 mask)
{
    PAINTSPLASH_FUNC(0x02272210, u32, self, mask);
    return (self->field_0x0 & mask) != 0u ? 1u : 0u;
}

VERIFY(0x02272210, testMaskedField0x0_02272210);
