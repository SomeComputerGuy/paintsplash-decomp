#include "paintsplash.h"
#include "Class_100217F8.h"

static u32 areFields0xE4And0xE5NonZero_021C7320(Class_100217F8* self)
{
    PAINTSPLASH_FUNC(0x021C7320, u32, self);
    if (self->field_0xE4 == 0)
        return 0u;
    if (self->field_0xE5 == 0)
        return 0u;
    return 1u;
}

VERIFY(0x021C7320, areFields0xE4And0xE5NonZero_021C7320);
