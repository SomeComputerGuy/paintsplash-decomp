#include "paintsplash.h"
#include "Class_020FE1E4.h"

static void initFields_020FDF50(Class_020FE1E4* self, u32 other, u32 valueA, u32 valueB)
{
    PAINTSPLASH_FUNC(0x020FDF50, void, self, other, valueA, valueB);
    gabi::call<u32>(0x020FDE58, self, other);
    self->field_0x18 = valueA;
    u32 flags;
    flags = (u32)self->field_0x10 | 0x20000000u;
    self->field_0x10 = flags;
    u32 storedValue;
    storedValue = valueB;
    self->field_0x1C = storedValue;
}

VERIFY(0x020FDF50, initFields_020FDF50);
