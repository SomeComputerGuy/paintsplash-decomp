#include "paintsplash.h"

static void func_025EDF68(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x025EDF68, void, arg0, arg1);
    gabi::store<s16>(arg0 + 0x4CA, (s16)arg1);
}

VERIFY(0x025EDF68, func_025EDF68);
