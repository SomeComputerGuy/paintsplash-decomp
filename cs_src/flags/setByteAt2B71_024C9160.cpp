#include "paintsplash.h"
#include "g_globals.h"

struct TargetObject024C9160 {
    u8 _pad0x2B71[0x2B71];
    be<u8> mField0x2B71;
};

PAINTSPLASH_OFFSET(TargetObject024C9160, mField0x2B71, 0x2B71);

struct RegisteredObject024C9160 {
    u8 _pad0x14[0x14];
    be<u32> mRegistered0x14;
};

PAINTSPLASH_OFFSET(RegisteredObject024C9160, mRegistered0x14, 0x14);

static RegisteredObject024C9160* setByteAt2B71_024C9160(u32 object)
{
    PAINTSPLASH_FUNC(0x024C9160, RegisteredObject024C9160*, object);
    u32 first = gabi::call<u32>(0x02414A40, object);
    TargetObject024C9160* targetObject = gabi::call<TargetObject024C9160*>(0x021348B0, first);
    targetObject->mField0x2B71 = 1u; RegisteredObject024C9160* registered = gabi::call<RegisteredObject024C9160*>(0x0211CF98, g_100B5F3C.get());
    registered->mRegistered0x14 = 1u;
    return registered;
}
VERIFY(0x024C9160, setByteAt2B71_024C9160);
