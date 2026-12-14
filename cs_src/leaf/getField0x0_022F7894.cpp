#include "paintsplash.h"

struct Arg022F7894 {
    be<u32> mField0x0;
};

PAINTSPLASH_OFFSET(Arg022F7894, mField0x0, 0x0);

static u32 getField0x0OrZero_022F7894(u32 unusedArgR3, Arg022F7894* argument)
{
    PAINTSPLASH_FUNC(0x022F7894, u32, unusedArgR3, argument);
    if (!argument) return 0;
    return argument->mField0x0;
}

VERIFY(0x022F7894, getField0x0OrZero_022F7894);
