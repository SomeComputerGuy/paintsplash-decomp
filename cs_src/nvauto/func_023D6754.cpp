#include "paintsplash.h"

static void func_023D6754(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x023D6754, void, arg0, arg1);
    gabi::store<s32>(arg0 + 4, arg1);
}

VERIFY(0x023D6754, func_023D6754);
