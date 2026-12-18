#include "paintsplash.h"

static void func_02563E18()
{
    PAINTSPLASH_FUNC(0x02563E18, void);
    gabi::call<void>(0x022E1868, 0);
}

VERIFY(0x02563E18, func_02563E18);
