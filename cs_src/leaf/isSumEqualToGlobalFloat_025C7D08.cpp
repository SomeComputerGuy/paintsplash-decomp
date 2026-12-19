#include "paintsplash.h"
#include "Class_025C5D94.h"
#include "g_globals.h"

static u32 isSumEqualToGlobalFloat_025C7D08(Class_025C5D94* self)
{
    PAINTSPLASH_FUNC(0x025C7D08, u32, self);
    f32 sum = self->field_0x370.get() + self->field_0x374.get();
    return sum == g_10087EFC.get() ? 1u : 0u;
}

VERIFY(0x025C7D08, isSumEqualToGlobalFloat_025C7D08);
