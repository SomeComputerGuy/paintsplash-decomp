#include "paintsplash.h"

static void func_026DA244()
{
    PAINTSPLASH_FUNC(0x026DA244, void);
    gabi::call<void>(0xC0004660);
}

VERIFY(0x026DA244, func_026DA244);
