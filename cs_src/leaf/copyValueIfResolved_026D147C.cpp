#include "paintsplash.h"

struct Owner026D147C {
    u8 _pad0x3C[0x3C];
    be<u32> mField0x3C;
};

PAINTSPLASH_OFFSET(Owner026D147C, mField0x3C, 0x3C);

static u32 copyValueIfResolved_026D147C(Owner026D147C* self, u32 argument, u32* out)
{
    PAINTSPLASH_FUNC(0x026D147C, u32, self, argument, out);
    u32 resolved = gabi::call<u32>(0x026D04D8, (u32)self->mField0x3C, argument);
    if (resolved == 0u) {
        return 0u;
    }
    gabi::store<u32>(gabi::ea(out), gabi::load<u32>(resolved));
    return 1u;
}

VERIFY(0x026D147C, copyValueIfResolved_026D147C);
