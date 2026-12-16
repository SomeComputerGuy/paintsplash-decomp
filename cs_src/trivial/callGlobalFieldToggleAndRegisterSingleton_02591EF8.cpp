#include "paintsplash.h"

struct RegisteredSingleton02591EF8 {
    u8 _pad0x14[0x14];
    be<u32> mRegistered0x14;
};

PAINTSPLASH_OFFSET(RegisteredSingleton02591EF8, mRegistered0x14, 0x14);

struct Holder02591EF8 {
    u8 _pad0xC[0xC];
    be<u32> mField0xC;
};

PAINTSPLASH_OFFSET(Holder02591EF8, mField0xC, 0xC);

static RegisteredSingleton02591EF8* registerSingleton02591EF8(u32 value)
{
    RegisteredSingleton02591EF8* singleton = gabi::call<RegisteredSingleton02591EF8*>(0x0211CF98, gabi::load<u32>(0x100B5F3Cu));
    singleton->mRegistered0x14 = value;
    return singleton;
}

static RegisteredSingleton02591EF8* callGlobalFieldToggleAndRegisterSingleton_02591EF8()
{
    PAINTSPLASH_FUNC(0x02591EF8, RegisteredSingleton02591EF8*);
    u32 global = gabi::call<u32>(0x0265E8E0);
    u32 result = gabi::call<u32>(0x0263E6D0, gabi::at<Holder02591EF8>(global)->mField0xC.get());
    return registerSingleton02591EF8(result ^ 1u);
}

VERIFY(0x02591EF8, callGlobalFieldToggleAndRegisterSingleton_02591EF8);
