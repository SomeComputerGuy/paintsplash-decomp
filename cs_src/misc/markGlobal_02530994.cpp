#include "paintsplash.h"
#include "g_globals.h"


struct Global02530994 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(Global02530994, mField0x14, 0x14);

static Global02530994* markGlobal_02530994(u32 argR3)
{
    PAINTSPLASH_FUNC(0x02530994, Global02530994*, argR3);
    gabi::call<void>(0x0226DBCC, argR3);
    Global02530994* global = gabi::call<Global02530994*>(0x0211CF98, gabi::at<Global02530994>(g_100B5F3C.get()));
    global->mField0x14 = 1u;
    return global;
}

VERIFY(0x02530994, markGlobal_02530994);
