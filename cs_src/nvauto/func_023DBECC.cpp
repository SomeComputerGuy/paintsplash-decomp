#include "paintsplash.h"

static void func_023DBECC(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x023DBECC, void, arg0, arg1);
    gabi::call<void>(0x023D4AF8, arg1);
}

VERIFY(0x023DBECC, func_023DBECC);
