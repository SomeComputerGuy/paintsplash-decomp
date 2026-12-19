#include "paintsplash.h"
#include "g_globals.h"

struct RegisteredObject024F9F28 {
    u8 _pad0x14[0x14];
    be<u32> mRegistered0x14;
};

PAINTSPLASH_OFFSET(RegisteredObject024F9F28, mRegistered0x14, 0x14);

static RegisteredObject024F9F28* call021449A4WithOffsetObject_024F9F28(u32 object)
{
    PAINTSPLASH_FUNC(0x024F9F28, RegisteredObject024F9F28*, object);
    u32 first = gabi::call<u32>(0x02414A40, object);
    u32 second = gabi::call<u32>(0x021348B0, first);
    u32 third = gabi::call<u32>(0x021B5718, second);
    gabi::call<void>(0x021449A4, third, 0x68u); RegisteredObject024F9F28* registered = gabi::call<RegisteredObject024F9F28*>(0x0211CF98, g_100B5F3C.get());
    registered->mRegistered0x14 = 1u;
    return registered;
}
VERIFY(0x024F9F28, call021449A4WithOffsetObject_024F9F28);
