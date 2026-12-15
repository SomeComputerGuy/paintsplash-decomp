#include "paintsplash.h"

struct GateSelfC304 {
    u8 _pad0x95[0x95];
    be<u8> mFlag0x95;
};
PAINTSPLASH_OFFSET(GateSelfC304, mFlag0x95, 0x95);

static u32 gateFlag95_0230C304(GateSelfC304* self)
{
    PAINTSPLASH_FUNC(0x0230C304, u32, self);
    if (self->mFlag0x95 != 0) {
        return 1u;
    }
    if (gabi::call<u32>(0x022E1A70, self) == 0) {
        return 0u;
    }
    return 1u;
}

VERIFY(0x0230C304, gateFlag95_0230C304);
