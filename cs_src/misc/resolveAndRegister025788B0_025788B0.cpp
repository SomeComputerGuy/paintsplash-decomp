#include "paintsplash.h"
#include "g_globals.h"

struct Singleton025788B0 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(Singleton025788B0, mField0x14, 0x14);

static void resolveAndRegister025788B0(u8* key, u32 arg4, s32 arg5)
{
    PAINTSPLASH_FUNC(0x025788B0, void, key, arg4, arg5);
    u32 resolved = gabi::call<u32>(0x0226DBCC, key);
    gabi::call<void>(0x02317D0C, resolved, arg4, arg5);
    Singleton025788B0* singleton = gabi::call<Singleton025788B0*>(0x0211CF98, g_100B5F3C.get());
    singleton->mField0x14 = 1u;
}

VERIFY(0x025788B0, resolveAndRegister025788B0);
