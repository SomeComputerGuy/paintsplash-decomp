#include "paintsplash.h"

struct Linked021B630C {
    u8 _pad0xC[0xC];
    be<u32> mTarget0xC;
};

PAINTSPLASH_OFFSET(Linked021B630C, mTarget0xC, 0xC);

static Linked021B630C* createLinked_021B630C(Linked021B630C* arg)
{
    PAINTSPLASH_FUNC(0x021B630C, Linked021B630C*, arg);
    if (!arg) {
        arg = gabi::call<Linked021B630C*>(0x02413DAC, 0x10u);
        if (!arg) return arg;
    }
    arg->mTarget0xC = 0x1001634Cu;
    gabi::call<void>(0x02114DE8, arg);
    return arg;
}

VERIFY(0x021B630C, createLinked_021B630C);
