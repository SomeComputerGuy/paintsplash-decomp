#include "paintsplash.h"

struct FuncTable025E56E4 {
    u8 _pad0xEC[0xEC];
    be<u32> mFunc0xEC;
};

struct Holder025E56E4 {
    u8 _pad0xA0[0xA0];
    gptr<FuncTable025E56E4> mTable0xA0;
};

PAINTSPLASH_OFFSET(Holder025E56E4, mTable0xA0, 0xA0);
PAINTSPLASH_OFFSET(FuncTable025E56E4, mFunc0xEC, 0xEC);

static void callVirtualIfPresent025E56E4(u32 argument3, u32 argument4)
{
    PAINTSPLASH_FUNC(0x025E56E4, void, argument3, argument4);
    if (gabi::call<u32>(0x025E4604, argument4) == 0) {
        return;
    }
    u32 result = gabi::call<u32>(0x025E4604, argument4);
    Holder025E56E4* holder = gabi::at<Holder025E56E4>(result);
    gabi::call_ptr<void>((u32)holder->mTable0xA0->mFunc0xEC, result);
}

VERIFY(0x025E56E4, callVirtualIfPresent025E56E4);
