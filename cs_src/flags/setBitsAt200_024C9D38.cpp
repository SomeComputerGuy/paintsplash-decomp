#include "paintsplash.h"
#include "g_globals.h"

struct TargetObject024C9D38 {
    u8 _pad0x200[0x200];
    be<u32> mField0x200;
};

PAINTSPLASH_OFFSET(TargetObject024C9D38, mField0x200, 0x200);

struct RegisteredObject024C9D38 {
    u8 _pad0x14[0x14];
    be<u32> mRegistered0x14;
};

PAINTSPLASH_OFFSET(RegisteredObject024C9D38, mRegistered0x14, 0x14);

static RegisteredObject024C9D38* setBitsAt200_024C9D38(u32 object)
{
    PAINTSPLASH_FUNC(0x024C9D38, RegisteredObject024C9D38*, object);
    u32 first = gabi::call<u32>(0x02414A40, object);
    TargetObject024C9D38* targetObject = gabi::call<TargetObject024C9D38*>(0x021348B0, first);
    targetObject->mField0x200 |= 0x00000001u; RegisteredObject024C9D38* registered = gabi::call<RegisteredObject024C9D38*>(0x0211CF98, g_100B5F3C.get());
    registered->mRegistered0x14 = 1u;
    return registered;
}
VERIFY(0x024C9D38, setBitsAt200_024C9D38);
