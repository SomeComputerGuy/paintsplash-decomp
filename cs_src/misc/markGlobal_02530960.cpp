#include "paintsplash.h"
#include "g_globals.h"


struct Global02530960 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(Global02530960, mField0x14, 0x14);

static Global02530960* markGlobal_02530960(u32 argR3)
{
    PAINTSPLASH_FUNC(0x02530960, Global02530960*, argR3);
    gabi::call<void>(0x0226DBCC, argR3);
    Global02530960* global = gabi::call<Global02530960*>(0x0211CF98, gabi::at<Global02530960>(g_100B5F3C.get()));
    global->mField0x14 = 1u;
    return global;
}

VERIFY(0x02530960, markGlobal_02530960);
