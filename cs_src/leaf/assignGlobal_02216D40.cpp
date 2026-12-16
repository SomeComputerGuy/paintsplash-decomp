#include "paintsplash.h"

struct Holder02216D40 {
    u8 _pad0x10[0x10];
    be<u32> mGlobalPtr0x10;
};

PAINTSPLASH_OFFSET(Holder02216D40, mGlobalPtr0x10, 0x10);

static void assignGlobal02216D40(Holder02216D40* holder)
{
    PAINTSPLASH_FUNC(0x02216D40, void, holder);
    u32 target = gabi::ea(holder);
    if (target == 0) {
        target = gabi::call<u32>(0x02413DAC, 0x14u);
        if (target == 0) return;
    }
    gabi::store<u32>(target + 0x10u, 0x10024C44u);
}

VERIFY(0x02216D40, assignGlobal02216D40);
