#include "paintsplash.h"
#include "g_globals.h"

struct RegisteredGlobal024F5F98 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(RegisteredGlobal024F5F98, mField0x14, 0x14);

static void forwardFloatPair024F5F98(u32 arg1, u32 arg2, u32 arg3, f32 firstFloat, f32 secondFloat)
{
    PAINTSPLASH_FUNC(0x024F5F98, void, arg1, arg2, arg3, firstFloat, secondFloat);
    u32 locked = gabi::call<u32>(0x02414A40, arg1);
    u32 object = gabi::call<u32>(0x021348B0, locked);
    gabi::call<void>(0x02136ABC, object, arg2, arg3, firstFloat, secondFloat);
    RegisteredGlobal024F5F98* global = gabi::call<RegisteredGlobal024F5F98*>(0x0211CF98, g_100B5F3C.get());
    global->mField0x14 = 1;
}

VERIFY(0x024F5F98, forwardFloatPair024F5F98);
