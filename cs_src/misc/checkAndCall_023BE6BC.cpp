#include "paintsplash.h"
#include "Class_023BE6BC.h"

static u32 checkAndCall_023BE6BC(Class_023BE6BC* self)
{
    PAINTSPLASH_FUNC(0x023BE6BC, u32, self);
    if (gabi::ea(self) == 0u) {
        return 0;
    }
    u32 selfAddr = gabi::ea(self);
    u32 offset24 = self->field_0x24, cand = 0;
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
    u32 offset40 = self->field_0x40, cand3 = 0;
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
