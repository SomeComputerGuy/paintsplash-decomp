#include "paintsplash.h"
#include "Class_021B6948.h"

static u32 isFlag0x40Set_021B6948(Class_021B6948* self)
{
    PAINTSPLASH_FUNC(0x021B6948, u32, self);
    return (self->mFlags0x204 & 0x40u) != 0u ? 1u : 0u;
}

VERIFY(0x021B6948, isFlag0x40Set_021B6948);
