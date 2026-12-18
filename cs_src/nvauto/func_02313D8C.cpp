#include "paintsplash.h"

static void func_02313D8C(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02313D8C, void, arg0, arg1);
    gabi::store<s8>(arg0 + 2, (s8)arg1);
}

VERIFY(0x02313D8C, func_02313D8C);
