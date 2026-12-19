#include "paintsplash.h"
#include "g_globals.h"

struct RegisteredObject024C1074 {
    u8 _pad0x14[0x14];
    be<u32> mRegistered0x14;
};

PAINTSPLASH_OFFSET(RegisteredObject024C1074, mRegistered0x14, 0x14);

static u32 registerGlobalThenCall_024C1074(u32 object)
{
    PAINTSPLASH_FUNC(0x024C1074, u32, object);
    RegisteredObject024C1074* registered = gabi::call<RegisteredObject024C1074*>(0x0211CF98, g_100B5F3C.get());
    registered->mRegistered0x14 = 1u;
    return gabi::call<u32>(0x025A4410, object);
}

VERIFY(0x024C1074, registerGlobalThenCall_024C1074);
