#include "paintsplash.h"

struct Inner0266259C {
    be<u32> mField0x0;
};

struct Holder0266259C {
    gptr<Inner0266259C> mField0x0;
};

PAINTSPLASH_OFFSET(Holder0266259C, mField0x0, 0x0);

static u32 call02642BF8WithDoubleDereferencedArg4_0266259C(u32 unusedArg3, Holder0266259C* arg4)
{
    PAINTSPLASH_FUNC(0x0266259C, u32, unusedArg3, arg4);
    return gabi::call<u32>(0x02642BF8, arg4->mField0x0->mField0x0.get());
}

VERIFY(0x0266259C, call02642BF8WithDoubleDereferencedArg4_0266259C);
