#include "paintsplash.h"
#include "g_globals.h"

struct GlobalHolder02568A14 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(GlobalHolder02568A14, mField0x14, 0x14);

static u32 call0226DBCCStoreAndCalls_02568A14(u32 argumentR3)
{
    PAINTSPLASH_FUNC(0x02568A14, u32, argumentR3);
    u32 value = gabi::call<u32>(0x0226DBCC, argumentR3);
    gabi::Local<be<u32>> local;
    *local = value;
    gabi::call<void>(0x022EB01C, value, 8u, 0u);
    gabi::call<void>(0x022EE224, local.get(), 3u);
    u32 holder = gabi::call<u32>(0x0211CF98, g_100B5F3C.get());
    gabi::at<GlobalHolder02568A14>(holder)->mField0x14 = 1u;
    return holder;
}

VERIFY(0x02568A14, call0226DBCCStoreAndCalls_02568A14);
