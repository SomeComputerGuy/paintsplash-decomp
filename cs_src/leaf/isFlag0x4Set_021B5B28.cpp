#include "paintsplash.h"
#include "Class_021B5890.h"

static u32 isFlag0x4Set_021B5B28(Class_021B5890* self)
{
    PAINTSPLASH_FUNC(0x021B5B28, u32, self);
    return (self->mFlags0x204 & 0x4u) != 0u ? 1u : 0u;
}

VERIFY(0x021B5B28, isFlag0x4Set_021B5B28);
