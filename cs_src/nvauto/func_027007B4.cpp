#include "paintsplash.h"

static void func_027007B4(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x027007B4, void, arg0, arg1);
    gabi::store<s8>(arg0 + 0x190, (s8)arg1);
}

VERIFY(0x027007B4, func_027007B4);
