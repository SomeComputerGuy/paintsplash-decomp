#include "paintsplash.h"
#include "g_globals.h"

struct RegisteredSingleton02574144 {
    u8 _pad0x14[0x14];
    be<u32> mRegistered0x14;
};

PAINTSPLASH_OFFSET(RegisteredSingleton02574144, mRegistered0x14, 0x14);

struct Global02574144 {
    u8 _pad0x9228[0x9228];
    be<u8> mField0x9228;
};

PAINTSPLASH_OFFSET(Global02574144, mField0x9228, 0x9228);

static RegisteredSingleton02574144* registerSingleton02574144(u32 value)
{
    RegisteredSingleton02574144* singleton = gabi::call<RegisteredSingleton02574144*>(0x0211CF98, gabi::load<u32>(0x100B5F3Cu));
    singleton->mRegistered0x14 = value;
    return singleton;
}

static RegisteredSingleton02574144* setByteAt0x9228AndRegisterSingleton_02574144()
{
    PAINTSPLASH_FUNC(0x02574144, RegisteredSingleton02574144*);
    gabi::at<Global02574144>(g_100B5F20.get())->mField0x9228 = static_cast<u8>(1u);
    return registerSingleton02574144(1u);
}

VERIFY(0x02574144, setByteAt0x9228AndRegisterSingleton_02574144);
