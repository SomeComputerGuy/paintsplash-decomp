#include "paintsplash.h"
#include "Class_021D92D8.h"

static u32 maskFromQuotient_021D92D8(Class_021D92D8* self)
{
    PAINTSPLASH_FUNC(0x021D92D8, u32, self);
    u32 quotient = self->field_0x4;
    if (static_cast<s32>(quotient) == 0) {
        return 1;
    }
    s32 difference = static_cast<s32>(self->field_0x8 - quotient);
    return difference >= -47 && difference <= 47 ? 1u : 0u;
}

VERIFY(0x021D92D8, maskFromQuotient_021D92D8);
