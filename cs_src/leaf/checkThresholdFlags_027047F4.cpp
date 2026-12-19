#include "paintsplash.h"
#include "Class_027047F4.h"

static u32 checkThresholdFlags_027047F4(Class_027047F4* self)
{
    PAINTSPLASH_FUNC(0x027047F4, u32, self);
    if (self->mFlag0x2A6 != 0) return 1u;
    if (self->mFlag0xEC == 0) return 0u;
    return self->mFlag0x544 >= 3u ? 1u : 0u;
}

VERIFY(0x027047F4, checkThresholdFlags_027047F4);
