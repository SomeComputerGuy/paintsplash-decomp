#include "paintsplash.h"

struct RegisteredSingleton02578D3C {
    u8 _pad0x14[0x14];
    be<u32> mRegistered0x14;
};

PAINTSPLASH_OFFSET(RegisteredSingleton02578D3C, mRegistered0x14, 0x14);

static RegisteredSingleton02578D3C* registerSingleton02578D3C(u32 value)
{
    RegisteredSingleton02578D3C* singleton = gabi::call<RegisteredSingleton02578D3C*>(0x0211CF98, gabi::load<u32>(0x100B5F3Cu));
    singleton->mRegistered0x14 = value;
    return singleton;
}

static u32 registerSingletonAndCallTwoTasks_02578D3C(u32 object)
{
    PAINTSPLASH_FUNC(0x02578D3C, u32, object);
    u32 result = (registerSingleton02578D3C(1u), gabi::call<u32>(0x0226DBCC, object));
    return gabi::call<u32>(0x0231407C, result);
}

VERIFY(0x02578D3C, registerSingletonAndCallTwoTasks_02578D3C);
