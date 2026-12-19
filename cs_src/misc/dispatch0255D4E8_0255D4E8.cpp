#include "paintsplash.h"
#include "g_globals.h"

struct Singleton0255D4E8 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(Singleton0255D4E8, mField0x14, 0x14);

static void dispatch0255D4E8(u32 argument0, u32 argument1)
{
    PAINTSPLASH_FUNC(0x0255D4E8, void, argument0, argument1);
    u32 result = gabi::call<u32>(0x0226DBCC, argument0);
    if ((s32)result == 0) {
        u32 singleton = gabi::call<u32>(0x0211CF98, g_100B5F3C.get());
        gabi::at<Singleton0255D4E8>(singleton)->mField0x14 = 1u;
        return;
    }
    gabi::call<void>(0x022DAEE8, result, argument1, 1u);
}

VERIFY(0x0255D4E8, dispatch0255D4E8);
