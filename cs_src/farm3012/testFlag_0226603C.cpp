#include "paintsplash.h"

struct Object0226603C {
    u8 _pad0x0[0x4EC];
    be<u32> mField0x4EC;
};
PAINTSPLASH_OFFSET(Object0226603C, mField0x4EC, 0x4EC);
static u32 testFlag_0226603C(Object0226603C* self)
{
    PAINTSPLASH_FUNC(0x0226603C, u32, self);
    if (gabi::call<u32>(0x02265F44, self) == 0)
        return 0;
    return (self->mField0x4EC & 0x08000000u) == 0 ? 1u : 0u;
}
VERIFY(0x0226603C, testFlag_0226603C);
