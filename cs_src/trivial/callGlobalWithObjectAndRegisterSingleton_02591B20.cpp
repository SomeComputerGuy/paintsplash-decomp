#include "paintsplash.h"

struct RegisteredSingleton02591B20 {
    u8 _pad0x14[0x14];
    be<u32> mRegistered0x14;
};

PAINTSPLASH_OFFSET(RegisteredSingleton02591B20, mRegistered0x14, 0x14);

static RegisteredSingleton02591B20* registerSingleton02591B20(u32 value)
{
    RegisteredSingleton02591B20* singleton = gabi::call<RegisteredSingleton02591B20*>(0x0211CF98, gabi::load<u32>(0x100B5F3Cu));
    singleton->mRegistered0x14 = value;
    return singleton;
}

static RegisteredSingleton02591B20* callGlobalWithObjectAndRegisterSingleton_02591B20(u32 object)
{
    PAINTSPLASH_FUNC(0x02591B20, RegisteredSingleton02591B20*, object);
    u32 global = gabi::call<u32>(0x0265E8E0);
    return (gabi::call<void>(0x02658FF0, global, object), registerSingleton02591B20(1u));
}

VERIFY(0x02591B20, callGlobalWithObjectAndRegisterSingleton_02591B20);
