#include "paintsplash.h"

struct RegisteredSingleton02578E00 {
    u8 _pad0x14[0x14];
    be<u32> mRegistered0x14;
};

PAINTSPLASH_OFFSET(RegisteredSingleton02578E00, mRegistered0x14, 0x14);

static RegisteredSingleton02578E00* registerSingleton02578E00(u32 value)
{
    RegisteredSingleton02578E00* singleton = gabi::call<RegisteredSingleton02578E00*>(0x0211CF98, gabi::load<u32>(0x100B5F3Cu));
    singleton->mRegistered0x14 = value;
    return singleton;
}

static u32 registerSingletonAndCallGetter_02578E00(u32 object)
{
    PAINTSPLASH_FUNC(0x02578E00, u32, object);
    u32 result = (registerSingleton02578E00(1u), gabi::call<u32>(0x0226DBCC, object));
    return gabi::call<u32>(0x02316EF8, result);
}

VERIFY(0x02578E00, registerSingletonAndCallGetter_02578E00);
