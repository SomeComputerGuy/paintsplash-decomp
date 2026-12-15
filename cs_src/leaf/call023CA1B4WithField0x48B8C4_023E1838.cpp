#include "paintsplash.h"

struct Holder023E1838 {
    u8 _pad0x48B8C4[0x48B8C4];
    be<u32> mField0x48B8C4;
};

PAINTSPLASH_OFFSET(Holder023E1838, mField0x48B8C4, 0x48B8C4);

static u32 call023CA1B4WithField0x48B8C4_023E1838(Holder023E1838* self, u32 argumentR4, u32 argumentR5, f32 floatArgumentR1, f32 floatArgumentR2)
{
    PAINTSPLASH_FUNC(0x023E1838, u32, self, argumentR4, argumentR5, floatArgumentR1, floatArgumentR2);
    return gabi::call<u32>(0x023CA1B4, self->mField0x48B8C4.get(), argumentR4, argumentR5, 1u, floatArgumentR1, floatArgumentR2);
}

VERIFY(0x023E1838, call023CA1B4WithField0x48B8C4_023E1838);
