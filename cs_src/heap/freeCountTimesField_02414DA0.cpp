#include "paintsplash.h"
#include "Class_10043DD8.h"

static u32 freeCountTimesField_02414DA0(Class_10043DD8* self)
{
    PAINTSPLASH_FUNC(0x02414DA0, u32, self);
    u32 heap = self->field_0x0;
    u32 freeCount = gabi::call<u32>(0xC0004528u, heap);
    return freeCount * self->field_0x30;
}

VERIFY(0x02414DA0, freeCountTimesField_02414DA0);
