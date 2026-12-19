#include "paintsplash.h"
#include "Class_0239BA14.h"

static u32 callIfField0xBCZero_0239BA14(Class_0239BA14* self)
{
    PAINTSPLASH_FUNC(0x0239BA14, u32, self);
    gabi::call<void>(0x0238D0B0, self);
    u32 value = self->field_0xBC;
    if ((s32)value != 0)
        value = gabi::call<u32>(0x0239B4D0, value);
    return value;
}

VERIFY(0x0239BA14, callIfField0xBCZero_0239BA14);
