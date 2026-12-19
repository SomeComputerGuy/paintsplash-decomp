#include "paintsplash.h"
#include "g_globals.h"

struct TargetObject024C92CC {
    u8 _pad0x120[0x120];
    be<u32> mField0x120;
};

PAINTSPLASH_OFFSET(TargetObject024C92CC, mField0x120, 0x120);

struct RegisteredObject024C92CC {
    u8 _pad0x14[0x14];
    be<u32> mRegistered0x14;
};

PAINTSPLASH_OFFSET(RegisteredObject024C92CC, mRegistered0x14, 0x14);

static RegisteredObject024C92CC* setBitsAt120_024C92CC(u32 object)
{
    PAINTSPLASH_FUNC(0x024C92CC, RegisteredObject024C92CC*, object);
    u32 first = gabi::call<u32>(0x02414A40, object);
    TargetObject024C92CC* targetObject = gabi::call<TargetObject024C92CC*>(0x021348B0, first);
    targetObject->mField0x120 |= 0x01000000u; RegisteredObject024C92CC* registered = gabi::call<RegisteredObject024C92CC*>(0x0211CF98, g_100B5F3C.get());
    registered->mRegistered0x14 = 1u;
    return registered;
}
VERIFY(0x024C92CC, setBitsAt120_024C92CC);
