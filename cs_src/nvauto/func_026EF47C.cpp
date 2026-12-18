#include "paintsplash.h"

static void func_026EF47C()
{
    PAINTSPLASH_FUNC(0x026EF47C, void);
    gabi::call<void>(0xC0004790);
}

VERIFY(0x026EF47C, func_026EF47C);
