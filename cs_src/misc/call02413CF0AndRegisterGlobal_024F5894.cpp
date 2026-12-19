#include "paintsplash.h"
#include "g_globals.h"

struct RegisteredObject024F5894 {
    u8 _pad0x14[0x14];
    be<u32> mRegistered0x14;
};

PAINTSPLASH_OFFSET(RegisteredObject024F5894, mRegistered0x14, 0x14);

static u32 call02413CF0AndRegisterGlobal_024F5894(u32 object)
{
    PAINTSPLASH_FUNC(0x024F5894, u32, object);
    u32 result = gabi::call<u32>(0x02413CF0, object); RegisteredObject024F5894* registered = gabi::call<RegisteredObject024F5894*>(0x0211CF98, g_100B5F3C.get());
    registered->mRegistered0x14 = 1u;
    return result;
}
VERIFY(0x024F5894, call02413CF0AndRegisterGlobal_024F5894);
