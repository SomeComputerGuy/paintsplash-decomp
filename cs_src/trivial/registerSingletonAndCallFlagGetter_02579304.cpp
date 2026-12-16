#include "paintsplash.h"

struct RegisteredSingleton02579304 {
    u8 _pad0x14[0x14];
    be<u32> mRegistered0x14;
};

PAINTSPLASH_OFFSET(RegisteredSingleton02579304, mRegistered0x14, 0x14);

static RegisteredSingleton02579304* registerSingleton02579304(u32 value)
{
    RegisteredSingleton02579304* singleton = gabi::call<RegisteredSingleton02579304*>(0x0211CF98, gabi::load<u32>(0x100B5F3Cu));
    singleton->mRegistered0x14 = value;
    return singleton;
}

static u32 registerSingletonAndCallFlagGetter_02579304(u32 object)
{
    PAINTSPLASH_FUNC(0x02579304, u32, object);
    u32 result = (registerSingleton02579304(1u), gabi::call<u32>(0x0226DBCC, object));
    return gabi::call<u32>(0x02314B90, result);
}

VERIFY(0x02579304, registerSingletonAndCallFlagGetter_02579304);
