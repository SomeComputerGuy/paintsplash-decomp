#include "paintsplash.h"

struct RegisteredSingleton02588038 {
    u8 _pad0x14[0x14];
    be<u32> mRegistered0x14;
};

PAINTSPLASH_OFFSET(RegisteredSingleton02588038, mRegistered0x14, 0x14);

static RegisteredSingleton02588038* registerSingleton02588038(u32 value)
{
    RegisteredSingleton02588038* singleton = gabi::call<RegisteredSingleton02588038*>(0x0211CF98, gabi::load<u32>(0x100B5F3Cu));
    singleton->mRegistered0x14 = value;
    return singleton;
}

static u32 testCallResultAndRegisterSingleton_02588038(u32 object)
{
    PAINTSPLASH_FUNC(0x02588038, u32, object);
    u32 result = gabi::call<u32>(0x025E4604, object);
    return (registerSingleton02588038(1u), result != 0 ? 1u : 0u);
}

VERIFY(0x02588038, testCallResultAndRegisterSingleton_02588038);
