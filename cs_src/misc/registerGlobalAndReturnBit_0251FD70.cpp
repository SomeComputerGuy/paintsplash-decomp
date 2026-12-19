#include "paintsplash.h"
#include "g_globals.h"

struct RegisteredObject0251FD70 {
    u8 _pad0x14[0x14];
    be<u32> mRegistered0x14;
};

PAINTSPLASH_OFFSET(RegisteredObject0251FD70, mRegistered0x14, 0x14);

static u32 registerGlobalAndReturnBit_0251FD70(u32 object)
{
    PAINTSPLASH_FUNC(0x0251FD70, u32, object);
    RegisteredObject0251FD70* registered = gabi::call<RegisteredObject0251FD70*>(0x0211CF98, g_100B5F3C.get());
    registered->mRegistered0x14 = 1u;
    return (object & 0x20u) != 0u ? 0u : (1u << (object & 31u));
}

VERIFY(0x0251FD70, registerGlobalAndReturnBit_0251FD70);
