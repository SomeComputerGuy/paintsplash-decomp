#include "paintsplash.h"
#include "g_globals.h"

struct RegisteredSingleton0257362C {
    u8 _pad0x14[0x14];
    be<u32> mRegistered0x14;
};

PAINTSPLASH_OFFSET(RegisteredSingleton0257362C, mRegistered0x14, 0x14);

struct Global0257362C {
    u8 _pad0x8934[0x8934];
    be<u8> mField0x8934;
};

PAINTSPLASH_OFFSET(Global0257362C, mField0x8934, 0x8934);

static RegisteredSingleton0257362C* registerSingleton0257362C(u32 value)
{
    RegisteredSingleton0257362C* singleton = gabi::call<RegisteredSingleton0257362C*>(0x0211CF98, gabi::load<u32>(0x100B5F3Cu));
    singleton->mRegistered0x14 = value;
    return singleton;
}

static RegisteredSingleton0257362C* setByteAt0x8934AndRegisterSingleton_0257362C()
{
    PAINTSPLASH_FUNC(0x0257362C, RegisteredSingleton0257362C*);
    gabi::at<Global0257362C>(g_100B5F20.get())->mField0x8934 = static_cast<u8>(1u);
    return registerSingleton0257362C(1u);
}

VERIFY(0x0257362C, setByteAt0x8934AndRegisterSingleton_0257362C);
