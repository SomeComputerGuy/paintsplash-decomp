#include "paintsplash.h"

struct Arg022F7884 {
    u8 _pad0x4[0x4];
    be<u32> mField0x4;
};

PAINTSPLASH_OFFSET(Arg022F7884, mField0x4, 0x4);

static u32 getField0x4OrZero_022F7884(u32 unusedArgR3, Arg022F7884* argument)
{
    PAINTSPLASH_FUNC(0x022F7884, u32, unusedArgR3, argument);
    if (!argument) return 0;
    return argument->mField0x4;
}

VERIFY(0x022F7884, getField0x4OrZero_022F7884);
