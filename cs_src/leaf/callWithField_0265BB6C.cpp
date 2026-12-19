#include "paintsplash.h"
#include "Class_0265BB6C.h"

static u32 callWithField_0265BB6C(Class_0265BB6C* self)
{
    PAINTSPLASH_FUNC(0x0265BB6C, u32, self);
    u32 value = self->field_0x24;
    if (value == 0) return 0;
    return gabi::call<u32>(0x02655BB4, value);
}

VERIFY(0x0265BB6C, callWithField_0265BB6C);
