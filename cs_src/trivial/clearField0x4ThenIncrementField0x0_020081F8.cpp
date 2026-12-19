#include "paintsplash.h"
#include "Class_020081F8.h"

static u32 clearField0x4ThenIncrementField0x0_020081F8(Class_020081F8* self)
{
    PAINTSPLASH_FUNC(0x020081F8, u32, self);
    self->field_0x4 = 0;
    return gabi::call<u32>(0x020274A0, self);
}

VERIFY(0x020081F8, clearField0x4ThenIncrementField0x0_020081F8);
