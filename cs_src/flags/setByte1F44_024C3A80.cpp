#include "paintsplash.h"
#include "g_globals.h"

struct GlobalObject024C3A80 {
    u8 _pad0x1F44[0x1F44];
    be<u8> mField0x1F44;
};

PAINTSPLASH_OFFSET(GlobalObject024C3A80, mField0x1F44, 0x1F44);

struct RegisteredObject024C3A80 {
    u8 _pad0x14[0x14];
    be<u32> mRegistered0x14;
};

PAINTSPLASH_OFFSET(RegisteredObject024C3A80, mRegistered0x14, 0x14);

static RegisteredObject024C3A80* setByte1F44_024C3A80()
{
    PAINTSPLASH_FUNC(0x024C3A80, RegisteredObject024C3A80*);
    GlobalObject024C3A80* globalObject = gabi::at<GlobalObject024C3A80>(g_100B5F44.get());
    globalObject->mField0x1F44 = 1u; RegisteredObject024C3A80* registered = gabi::call<RegisteredObject024C3A80*>(0x0211CF98, g_100B5F3C.get());
    registered->mRegistered0x14 = 1u;
    return registered;
}
VERIFY(0x024C3A80, setByte1F44_024C3A80);
