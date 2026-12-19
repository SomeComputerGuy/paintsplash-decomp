#include "paintsplash.h"
#include "g_globals.h"

struct GlobalObject024C3938 {
    u8 _pad0x1F43[0x1F43];
    be<u8> mField0x1F43;
};

PAINTSPLASH_OFFSET(GlobalObject024C3938, mField0x1F43, 0x1F43);

struct RegisteredObject024C3938 {
    u8 _pad0x14[0x14];
    be<u32> mRegistered0x14;
};

PAINTSPLASH_OFFSET(RegisteredObject024C3938, mRegistered0x14, 0x14);

static RegisteredObject024C3938* setByte1F43_024C3938()
{
    PAINTSPLASH_FUNC(0x024C3938, RegisteredObject024C3938*);
    GlobalObject024C3938* globalObject = gabi::at<GlobalObject024C3938>(g_100B5F44.get());
    globalObject->mField0x1F43 = 1u; RegisteredObject024C3938* registered = gabi::call<RegisteredObject024C3938*>(0x0211CF98, g_100B5F3C.get());
    registered->mRegistered0x14 = 1u;
    return registered;
}
VERIFY(0x024C3938, setByte1F43_024C3938);
