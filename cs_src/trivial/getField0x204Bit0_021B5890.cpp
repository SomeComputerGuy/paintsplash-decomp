#include "paintsplash.h"
#include "Class_021B5890.h"

static u32 getField0x204Bit0_021B5890(Class_021B5890* self)
{
    PAINTSPLASH_FUNC(0x021B5890, u32, self);
    return self->mFlags0x204.get() & 1u;
}

VERIFY(0x021B5890, getField0x204Bit0_021B5890);
