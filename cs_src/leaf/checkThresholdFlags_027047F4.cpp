#include "paintsplash.h"
#include "Class_027047F4.h"

static u32 checkThresholdFlags_027047F4(Class_027047F4* self)
{
    PAINTSPLASH_FUNC(0x027047F4, u32, self);
    if (self->field_0x2A6 != 0) return 1u;
    if (self->field_0xEC == 0) return 0u;
    return self->field_0x544 >= 3u ? 1u : 0u;
}

VERIFY(0x027047F4, checkThresholdFlags_027047F4);
