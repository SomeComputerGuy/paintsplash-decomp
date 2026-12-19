#include "paintsplash.h"
#include "g_globals.h"


struct Global02592A34 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(Global02592A34, mField0x14, 0x14);

static u32 markGlobalAndCall_02592A34()
{
    PAINTSPLASH_FUNC(0x02592A34, u32);
    Global02592A34* global = gabi::call<Global02592A34*>(0x0211CF98, gabi::at<Global02592A34>(g_100B5F3C.get()));
    global->mField0x14 = 1u;
    return gabi::call<u32>(0x02642D34, global);
}

VERIFY(0x02592A34, markGlobalAndCall_02592A34);
