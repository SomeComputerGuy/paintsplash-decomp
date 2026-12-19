#include "paintsplash.h"
#include "g_globals.h"

struct TargetObject024C9F10 {
    u8 _pad0x120[0x120];
    be<u32> mField0x120;
};

PAINTSPLASH_OFFSET(TargetObject024C9F10, mField0x120, 0x120);

struct RegisteredObject024C9F10 {
    u8 _pad0x14[0x14];
    be<u32> mRegistered0x14;
};

PAINTSPLASH_OFFSET(RegisteredObject024C9F10, mRegistered0x14, 0x14);

static RegisteredObject024C9F10* clearBitAt120_024C9F10(u32 object)
{
    PAINTSPLASH_FUNC(0x024C9F10, RegisteredObject024C9F10*, object);
    u32 first = gabi::call<u32>(0x02414A40, object);
    TargetObject024C9F10* targetObject = gabi::call<TargetObject024C9F10*>(0x021348B0, first);
    targetObject->mField0x120 &= 0xFFFFFFFDu; RegisteredObject024C9F10* registered = gabi::call<RegisteredObject024C9F10*>(0x0211CF98, g_100B5F3C.get());
    registered->mRegistered0x14 = 1u;
    return registered;
}
VERIFY(0x024C9F10, clearBitAt120_024C9F10);
