#include "paintsplash.h"
#include "g_globals.h"

struct Singleton0255CE3C {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(Singleton0255CE3C, mField0x14, 0x14);

static void processFloatAndRegister_0255CE3C(u32 argument, f32 value)
{
    PAINTSPLASH_FUNC(0x0255CE3C, void, argument, value);
    u32 result = gabi::call<u32>(0x0226DBCC, argument);
    gabi::call<void>(0x022DA944, result, value);
    Singleton0255CE3C* singleton = gabi::call<Singleton0255CE3C*>(0x0211CF98, g_100B5F3C.get());
    singleton->mField0x14 = 1u;
}

VERIFY(0x0255CE3C, processFloatAndRegister_0255CE3C);
