#include "paintsplash.h"
#include "g_globals.h"

struct RegisteredSingleton025732F4 {
    u8 _pad0x14[0x14];
    be<u32> mRegistered0x14;
};

PAINTSPLASH_OFFSET(RegisteredSingleton025732F4, mRegistered0x14, 0x14);

struct Global025732F4 {
    u8 _pad0x8920[0x8920];
    be<u8> mField0x8920;
};

PAINTSPLASH_OFFSET(Global025732F4, mField0x8920, 0x8920);

static RegisteredSingleton025732F4* registerSingleton025732F4(u32 value)
{
    RegisteredSingleton025732F4* singleton = gabi::call<RegisteredSingleton025732F4*>(0x0211CF98, gabi::load<u32>(0x100B5F3Cu));
    singleton->mRegistered0x14 = value;
    return singleton;
}

static RegisteredSingleton025732F4* setByteAt0x8920AndRegisterSingleton_025732F4()
{
    PAINTSPLASH_FUNC(0x025732F4, RegisteredSingleton025732F4*);
    gabi::at<Global025732F4>(g_100B5F20.get())->mField0x8920 = static_cast<u8>(1u);
    return registerSingleton025732F4(1u);
}

VERIFY(0x025732F4, setByteAt0x8920AndRegisterSingleton_025732F4);
