#include "paintsplash.h"

struct Self023BE6BC {
    u8 _pad0x0[0x24];
    be<u32> mField0x24;
    u8 _pad0x28[0x18];
    be<u32> mField0x40;
};

PAINTSPLASH_OFFSET(Self023BE6BC, mField0x24, 0x24);
PAINTSPLASH_OFFSET(Self023BE6BC, mField0x40, 0x40);

static u32 checkAndCall_023BE6BC(Self023BE6BC* self)
{
    PAINTSPLASH_FUNC(0x023BE6BC, u32, self);
    if (gabi::ea(self) == 0u) {
        return 0;
    }
    u32 selfAddr = gabi::ea(self);
    u32 offset24 = self->mField0x24, cand = 0;
    if (offset24 != 0u) {
        cand = selfAddr + 0x24u + offset24;
    }
    if (cand == 0u) {
        return 0;
    }
    u32 offset0 = gabi::load<u32>(cand), target = 0;
    if (offset0 != 0u) {
        target = cand + offset0;
    }
    if (gabi::call<u32>(0x023C0334u, target, 0x10040510u) == 0u) {
        return 0;
    }
    u32 offset40 = self->mField0x40, cand3 = 0;
    if (offset40 != 0u) {
        cand3 = selfAddr + 0x40u + offset40;
    }
    u32 result = gabi::call<u32>(0x026A11F0u, cand3, 0x10040520u);
    if (result != 0u) {
        return 1;
    }
    return 0;
}

VERIFY(0x023BE6BC, checkAndCall_023BE6BC);
