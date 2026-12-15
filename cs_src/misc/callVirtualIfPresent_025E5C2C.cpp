#include "paintsplash.h"

struct FuncTable025E5C2C {
    u8 _pad0x10C[0x10C];
    be<u32> mFunc0x10C;
};

struct Holder025E5C2C {
    u8 _pad0xA0[0xA0];
    gptr<FuncTable025E5C2C> mTable0xA0;
};

PAINTSPLASH_OFFSET(Holder025E5C2C, mTable0xA0, 0xA0);
PAINTSPLASH_OFFSET(FuncTable025E5C2C, mFunc0x10C, 0x10C);

static void callVirtualIfPresent025E5C2C(u32 argument3, u32 argument4)
{
    PAINTSPLASH_FUNC(0x025E5C2C, void, argument3, argument4);
    if (gabi::call<u32>(0x025E4604, argument4) == 0) {
        return;
    }
    u32 result = gabi::call<u32>(0x025E4604, argument4);
    Holder025E5C2C* holder = gabi::at<Holder025E5C2C>(result);
    gabi::call_ptr<void>((u32)holder->mTable0xA0->mFunc0x10C, result);
}

VERIFY(0x025E5C2C, callVirtualIfPresent025E5C2C);
