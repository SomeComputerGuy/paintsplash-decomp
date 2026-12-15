#include "paintsplash.h"

static void callTwoWithSelf_026EF39C(u32 self)
{
    PAINTSPLASH_FUNC(0x026EF39C, void, self);
    gabi::call<void>(0x026EF020, self);
    gabi::call<void>(0x026EF34C, self);
}

VERIFY(0x026EF39C, callTwoWithSelf_026EF39C);
