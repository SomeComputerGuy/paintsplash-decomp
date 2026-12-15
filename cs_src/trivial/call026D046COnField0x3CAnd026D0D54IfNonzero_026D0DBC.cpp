#include "paintsplash.h"

struct Object026D0DBC {
    u8 _pad0x3C[0x3C];
    be<u32> mField0x3C;
};

PAINTSPLASH_OFFSET(Object026D0DBC, mField0x3C, 0x3C);

static u32 call026D046COnField0x3CAnd026D0D54IfNonzero_026D0DBC(Object026D0DBC* self)
{
    PAINTSPLASH_FUNC(0x026D0DBC, u32, self);
    u32 value = self->mField0x3C;
    u32 result = gabi::call<u32>(0x026D046C, value);
    if (result != 0u)
        return gabi::call<u32>(0x026D0D54, result);
    return result;
}

VERIFY(0x026D0DBC, call026D046COnField0x3CAnd026D0D54IfNonzero_026D0DBC);
