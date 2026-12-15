#include "paintsplash.h"

static void call02631A74OnTwoFields_0241D238(u32 self)
{
    PAINTSPLASH_FUNC(0x0241D238, void, self);
    gabi::call<void>(0x02631A74u, self + 0x18u); gabi::call<void>(0x02631A74u, self + 0x110u);
}

VERIFY(0x0241D238, call02631A74OnTwoFields_0241D238);
