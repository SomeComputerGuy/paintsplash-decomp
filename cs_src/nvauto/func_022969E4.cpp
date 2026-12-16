#include "paintsplash.h"

static void func_022969E4()
{
    PAINTSPLASH_FUNC(0x022969E4, void);
    gabi::call<s32>(0x02264944, gabi::call<s32>(0x02323844, gabi::load<s32>(0x100B5EF0u)));
}

VERIFY(0x022969E4, func_022969E4);
