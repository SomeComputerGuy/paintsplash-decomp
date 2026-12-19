#include "paintsplash.h"
#include "Class_021ED858.h"

static u32 getField0x8IfField0x4Is1_021ED858(Class_021ED858* self)
{
    PAINTSPLASH_FUNC(0x021ED858, u32, self);
    return self->field_0x4 == 1u ? self->field_0x8 : 0u;
}

VERIFY(0x021ED858, getField0x8IfField0x4Is1_021ED858);
