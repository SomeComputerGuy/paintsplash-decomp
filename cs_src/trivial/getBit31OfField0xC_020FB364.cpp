#include "paintsplash.h"
#include "Class_020FB364.h"

static u32 getBit31OfField0xC_020FB364(Class_020FB364* self)
{
    PAINTSPLASH_FUNC(0x020FB364, u32, self);
    return (self->field_0xC >> 31) & 1u;
}

VERIFY(0x020FB364, getBit31OfField0xC_020FB364);
