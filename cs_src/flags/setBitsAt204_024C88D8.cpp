#include "paintsplash.h"
#include "g_globals.h"

struct TargetObject024C88D8 {
    u8 _pad0x204[0x204];
    be<u32> mField0x204;
};

PAINTSPLASH_OFFSET(TargetObject024C88D8, mField0x204, 0x204);

struct RegisteredObject024C88D8 {
    u8 _pad0x14[0x14];
    be<u32> mRegistered0x14;
};

PAINTSPLASH_OFFSET(RegisteredObject024C88D8, mRegistered0x14, 0x14);

static RegisteredObject024C88D8* setBitsAt204_024C88D8(u32 object)
{
    PAINTSPLASH_FUNC(0x024C88D8, RegisteredObject024C88D8*, object);
    u32 first = gabi::call<u32>(0x02414A40, object);
    TargetObject024C88D8* targetObject = gabi::call<TargetObject024C88D8*>(0x021348B0, first);
    targetObject->mField0x204 |= 0x01000000u; RegisteredObject024C88D8* registered = gabi::call<RegisteredObject024C88D8*>(0x0211CF98, g_100B5F3C.get());
    registered->mRegistered0x14 = 1u;
    return registered;
}

VERIFY(0x024C88D8, setBitsAt204_024C88D8);
