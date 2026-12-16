#include "paintsplash.h"

struct RegisteredSingleton02591F40 {
    u8 _pad0x14[0x14];
    be<u32> mRegistered0x14;
};

PAINTSPLASH_OFFSET(RegisteredSingleton02591F40, mRegistered0x14, 0x14);

struct Holder02591F40 {
    u8 _pad0xC[0xC];
    be<u32> mField0xC;
};

PAINTSPLASH_OFFSET(Holder02591F40, mField0xC, 0xC);

static RegisteredSingleton02591F40* registerSingleton02591F40(u32 value)
{
    RegisteredSingleton02591F40* singleton = gabi::call<RegisteredSingleton02591F40*>(0x0211CF98, gabi::load<u32>(0x100B5F3Cu));
    singleton->mRegistered0x14 = value;
    return singleton;
}

static u32 registerSingletonAndCallGlobalField_02591F40()
{
    PAINTSPLASH_FUNC(0x02591F40, u32);
    u32 global = gabi::call<u32>(0x0265E8E0);
    return (registerSingleton02591F40(1u), gabi::call<u32>(0x0263E6D0, gabi::at<Holder02591F40>(global)->mField0xC.get()));
}

VERIFY(0x02591F40, registerSingletonAndCallGlobalField_02591F40);
