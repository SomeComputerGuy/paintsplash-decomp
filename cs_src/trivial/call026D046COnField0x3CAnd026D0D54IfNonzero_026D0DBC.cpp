#include "paintsplash.h"
#include "Class_026D03F8.h"

static u32 call026D046COnField0x3CAnd026D0D54IfNonzero_026D0DBC(Class_026D03F8* self)
{
    PAINTSPLASH_FUNC(0x026D0DBC, u32, self);
    u32 value = self->field_0x3C;
    u32 result = gabi::call<u32>(0x026D046C, value);
    if (result != 0u)
        return gabi::call<u32>(0x026D0D54, result);
    return result;
}

VERIFY(0x026D0DBC, call026D046COnField0x3CAnd026D0D54IfNonzero_026D0DBC);
