#include "paintsplash.h"

struct RegisteredSingleton025789DC {
    u8 _pad0x14[0x14];
    be<u32> mRegistered0x14;
};

PAINTSPLASH_OFFSET(RegisteredSingleton025789DC, mRegistered0x14, 0x14);

static RegisteredSingleton025789DC* registerSingleton025789DC(u32 value)
{
    RegisteredSingleton025789DC* singleton = gabi::call<RegisteredSingleton025789DC*>(0x0211CF98, gabi::load<u32>(0x100B5F3Cu));
    singleton->mRegistered0x14 = value;
    return singleton;
}

static RegisteredSingleton025789DC* callTwoAndRegisterSingleton_025789DC(u32 firstArg, u32 secondArg)
{
    PAINTSPLASH_FUNC(0x025789DC, RegisteredSingleton025789DC*, firstArg, secondArg);
    u32 result = gabi::call<u32>(0x0226DBCC, firstArg);
    return (gabi::call<void>(0x02317F94, result, secondArg), registerSingleton025789DC(1u));
}

VERIFY(0x025789DC, callTwoAndRegisterSingleton_025789DC);
