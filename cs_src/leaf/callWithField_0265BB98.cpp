#include "paintsplash.h"
#include "Class_0265BB98.h"

static u32 callWithField_0265BB98(Class_0265BB98* self)
{
    PAINTSPLASH_FUNC(0x0265BB98, u32, self);
    u32 value = self->field_0x24;
    if (value == 0) return 0;
    return gabi::call<u32>(0x02655BD0, value);
}

VERIFY(0x0265BB98, callWithField_0265BB98);
