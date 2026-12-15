#include "paintsplash.h"

struct FuncTable025E5854 {
    u8 _pad0x174[0x174];
    be<u32> mFunc0x174;
};

struct Holder025E5854 {
    u8 _pad0xA0[0xA0];
    gptr<FuncTable025E5854> mTable0xA0;
};

PAINTSPLASH_OFFSET(Holder025E5854, mTable0xA0, 0xA0);
PAINTSPLASH_OFFSET(FuncTable025E5854, mFunc0x174, 0x174);

static void callVirtualIfPresent025E5854(u32 argument3, u32 argument4)
{
    PAINTSPLASH_FUNC(0x025E5854, void, argument3, argument4);
    if (gabi::call<u32>(0x025E4604, argument4) == 0) {
        return;
    }
    u32 result = gabi::call<u32>(0x025E4604, argument4);
    Holder025E5854* holder = gabi::at<Holder025E5854>(result);
    gabi::call_ptr<void>((u32)holder->mTable0xA0->mFunc0x174, result);
}

VERIFY(0x025E5854, callVirtualIfPresent025E5854);
