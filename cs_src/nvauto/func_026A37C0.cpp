#include "paintsplash.h"

static void func_026A37C0()
{
    PAINTSPLASH_FUNC(0x026A37C0, void);
    gabi::call<void>(0xC0004F68);
}

VERIFY(0x026A37C0, func_026A37C0);
