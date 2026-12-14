#include "paintsplash.h"

struct Object0241709C {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(Object0241709C, mField0x14, 0x14);

static u32 call02417D00WithField0x14IfNonZero_0241709C(Object0241709C* self)
{
    PAINTSPLASH_FUNC(0x0241709C, u32, self);
    u32 value = self->mField0x14;
    if (value == 0u) {
        return 0u;
    }
    return gabi::call<u32>(0x02417D00, value, 0u);
}

VERIFY(0x0241709C, call02417D00WithField0x14IfNonZero_0241709C);
