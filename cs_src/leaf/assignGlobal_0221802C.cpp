#include "paintsplash.h"

struct Holder0221802C {
    u8 _pad0x10[0x10];
    be<u32> mGlobalPtr0x10;
};

PAINTSPLASH_OFFSET(Holder0221802C, mGlobalPtr0x10, 0x10);

static void assignGlobal0221802C(Holder0221802C* holder)
{
    PAINTSPLASH_FUNC(0x0221802C, void, holder);
    u32 target = gabi::ea(holder);
    if (target == 0) {
        target = gabi::call<u32>(0x02413DAC, 0x14u);
        if (target == 0) return;
    }
    gabi::store<u32>(target + 0x10u, 0x10024C54u);
}

VERIFY(0x0221802C, assignGlobal0221802C);
