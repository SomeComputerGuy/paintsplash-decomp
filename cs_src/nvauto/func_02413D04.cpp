#include "paintsplash.h"

static void func_02413D04()
{
    PAINTSPLASH_FUNC(0x02413D04, void);
    gabi::call<void>(0x02413C48, 0);
}

VERIFY(0x02413D04, func_02413D04);
