#include "paintsplash.h"
#include "Class_026E7F80.h"

static u32 decodeAndConvert_026E786C(Class_026E7F80* self, u32 arg4, u32 arg5, u32 arg6)
{
    PAINTSPLASH_FUNC(0x026E786C, u32, self, arg4, arg5, arg6);
    u32 decoded = gabi::call<u32>(0x026D0D4C, (u32)self->field_0x0, arg4);
    u32 converted = gabi::call<u32>(0x026E6F64, self, decoded, arg5, arg6, 0u);
    return converted != 0u ? 1u : 0u;
}

VERIFY(0x026E786C, decodeAndConvert_026E786C);
