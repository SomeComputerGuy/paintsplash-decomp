#include "paintsplash.h"
#include "Class_02705784.h"

static u32 initEmbeddedObject_02705784(Class_02705784* self)
{
    PAINTSPLASH_FUNC(0x02705784, u32, self);
    u32 result = gabi::call<u32>(0x0274F6D4, gabi::ea(self) + 0x10u);
    self->field_0x8 = 0, self->field_0x28 = 0, self->field_0x4 = 0;
    return result;
}

VERIFY(0x02705784, initEmbeddedObject_02705784);
