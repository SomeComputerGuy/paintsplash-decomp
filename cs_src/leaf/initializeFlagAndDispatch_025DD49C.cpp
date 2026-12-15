#include "paintsplash.h"

struct InitFlag025DD49C {
    be<u8> mInitialized;
};

static void initializeFlagAndDispatch_025DD49C()
{
    PAINTSPLASH_FUNC(0x025DD49C, void);
    InitFlag025DD49C* flag = gabi::at<InitFlag025DD49C>(0x100B5EB2u);
    if (flag->mInitialized != 0) {
        return;
    }
    u32 singletonAddress = gabi::load<u32>(0x100B5F2Cu);
    u32 targetObject = (flag->mInitialized = 1, gabi::load<u32>(singletonAddress + 0x358u));
    gabi::call<void>(0x025BE7ACu, targetObject);
}

VERIFY(0x025DD49C, initializeFlagAndDispatch_025DD49C);
