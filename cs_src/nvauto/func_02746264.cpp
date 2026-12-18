#include "paintsplash.h"

static void func_02746264()
{
    PAINTSPLASH_FUNC(0x02746264, void);
    gabi::call<void>(0x02746220, (s32)(gabi::cpu->r[13] - 0x79EC));
}

VERIFY(0x02746264, func_02746264);
