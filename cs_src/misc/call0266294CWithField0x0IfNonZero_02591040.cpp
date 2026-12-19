#include "paintsplash.h"
#include "Class_02591040.h"

static u32 call0266294CWithField0x0IfNonZero_02591040(Class_02591040* self)
{
    PAINTSPLASH_FUNC(0x02591040, u32, self);
    u32 value = self->field_0x0.get();
    if (value == 0) {
        return 0;
    }
    return gabi::call<u32>(0x0266294C, value);
}

VERIFY(0x02591040, call0266294CWithField0x0IfNonZero_02591040);
