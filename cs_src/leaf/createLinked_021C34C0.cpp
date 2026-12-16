#include "paintsplash.h"

struct Linked021C34C0 {
    u8 _pad0xC[0xC];
    be<u32> mTarget0xC;
};

PAINTSPLASH_OFFSET(Linked021C34C0, mTarget0xC, 0xC);

static Linked021C34C0* createLinked_021C34C0(Linked021C34C0* arg)
{
    PAINTSPLASH_FUNC(0x021C34C0, Linked021C34C0*, arg);
    if (!arg) {
        arg = gabi::call<Linked021C34C0*>(0x02413DAC, 0x10u);
        if (!arg) return arg;
    }
    arg->mTarget0xC = 0x1001634Cu;
    gabi::call<void>(0x02114DE8, arg);
    return arg;
}

VERIFY(0x021C34C0, createLinked_021C34C0);
