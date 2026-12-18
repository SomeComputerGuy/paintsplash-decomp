#include "paintsplash.h"

static void func_027007AC(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x027007AC, void, arg0, arg1);
    gabi::store<s8>(arg0 + 0x1AC, (s8)arg1);
}

VERIFY(0x027007AC, func_027007AC);
