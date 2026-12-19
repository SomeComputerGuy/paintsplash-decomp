#include "paintsplash.h"
#include "g_globals.h"


struct Global0253A280 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(Global0253A280, mField0x14, 0x14);

static Global0253A280* markGlobal_0253A280()
{
    PAINTSPLASH_FUNC(0x0253A280, Global0253A280*);
    gabi::call<void>(0x022AB684);
    Global0253A280* global = gabi::call<Global0253A280*>(0x0211CF98, gabi::at<Global0253A280>(g_100B5F3C.get()));
    global->mField0x14 = 1u;
    return global;
}

VERIFY(0x0253A280, markGlobal_0253A280);
