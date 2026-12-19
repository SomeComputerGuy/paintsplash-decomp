#include "paintsplash.h"
#include "Class_0261295C.h"

static s32 checkFields0x50And0x54_0261295C(Class_0261295C* self)
{
    PAINTSPLASH_FUNC(0x0261295C, s32, self);
    if (gabi::call<s32>(0x026320CC, (u32)self->field_0x50, 0u) == 0) return 1;
    if (gabi::call<s32>(0x026320CC, (u32)self->field_0x54, 0u) != 0) return 0;
    return 1;
}

VERIFY(0x0261295C, checkFields0x50And0x54_0261295C);
