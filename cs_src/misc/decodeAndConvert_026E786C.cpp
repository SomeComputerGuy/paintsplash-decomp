#include "paintsplash.h"

struct Object026E786C {
    be<u32> mField0x0;
};

static u32 decodeAndConvert_026E786C(Object026E786C* self, u32 arg4, u32 arg5, u32 arg6)
{
    PAINTSPLASH_FUNC(0x026E786C, u32, self, arg4, arg5, arg6);
    u32 decoded = gabi::call<u32>(0x026D0D4C, (u32)self->mField0x0, arg4);
    u32 converted = gabi::call<u32>(0x026E6F64, self, decoded, arg5, arg6, 0u);
    return converted != 0u ? 1u : 0u;
}

VERIFY(0x026E786C, decodeAndConvert_026E786C);
