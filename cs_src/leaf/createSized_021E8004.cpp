#include "paintsplash.h"

struct Sized021E8004 {
    u8 _pad0x210[0x210];
    be<u32> mField0x210;
};

PAINTSPLASH_OFFSET(Sized021E8004, mField0x210, 0x210);

static Sized021E8004* createSized_021E8004(Sized021E8004* arg)
{
    PAINTSPLASH_FUNC(0x021E8004, Sized021E8004*, arg);
    if (!arg) {
        arg = gabi::call<Sized021E8004*>(0x02413DAC, 0x214u);
        if (!arg) return arg;
    }
    gabi::call<void>(0x021E863C, arg);
    arg->mField0x210 = 0x1002203Cu;
    return arg;
}

VERIFY(0x021E8004, createSized_021E8004);
