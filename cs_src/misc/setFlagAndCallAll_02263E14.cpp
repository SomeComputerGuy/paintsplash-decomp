#include "paintsplash.h"

struct Self02263E14 {
    u8 _pad0x520[0x520];
    be<u32> mField0x520;
};

PAINTSPLASH_OFFSET(Self02263E14, mField0x520, 0x520);

static void setFlagAndCallAll_02263E14(Self02263E14* self)
{
    PAINTSPLASH_FUNC(0x02263E14, void, self);
    self->mField0x520 = (u32)self->mField0x520 | 0x80000000u;
    gabi::call<void>(0x0225C970, self);
    gabi::call<void>(0x0225B638, self);
    gabi::call<void>(0x0225DFA4, self);
    gabi::call<void>(0x02260238, self);
}

VERIFY(0x02263E14, setFlagAndCallAll_02263E14);
