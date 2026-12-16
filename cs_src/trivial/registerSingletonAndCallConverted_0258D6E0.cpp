#include "paintsplash.h"

struct RegisteredSingleton0258D6E0 {
    u8 _pad0x14[0x14];
    be<u32> mRegistered0x14;
};

PAINTSPLASH_OFFSET(RegisteredSingleton0258D6E0, mRegistered0x14, 0x14);

static RegisteredSingleton0258D6E0* registerSingleton0258D6E0(u32 value)
{
    RegisteredSingleton0258D6E0* singleton = gabi::call<RegisteredSingleton0258D6E0*>(0x0211CF98, gabi::load<u32>(0x100B5F3Cu));
    singleton->mRegistered0x14 = value;
    return singleton;
}

static u32 registerSingletonAndCallConverted_0258D6E0(u32 object)
{
    PAINTSPLASH_FUNC(0x0258D6E0, u32, object);
    u32 converted = (registerSingleton0258D6E0(1u), gabi::call<u32>(0x0211E564, object));
    return gabi::call<u32>(0x02624988, converted);
}

VERIFY(0x0258D6E0, registerSingletonAndCallConverted_0258D6E0);
