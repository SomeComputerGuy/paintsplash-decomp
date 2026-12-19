#include "paintsplash.h"
#include "g_globals.h"

struct SingletonTarget025688F4 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(SingletonTarget025688F4, mField0x14, 0x14);

static void markSingletonAndDispatchObject_025688F4(u32 entryR3)
{
    PAINTSPLASH_FUNC(0x025688F4, void, entryR3);
    u32 self = gabi::call<u32>(0x0226DBCC, entryR3);
    SingletonTarget025688F4* target = gabi::call<SingletonTarget025688F4*>(0x0211CF98, g_100B5F3C.get());
    target->mField0x14 = 1u; gabi::call<void>(0x022EBC68, self);
}

VERIFY(0x025688F4, markSingletonAndDispatchObject_025688F4);
