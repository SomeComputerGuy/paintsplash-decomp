#include "paintsplash.h"

struct GlobalSingleton0255D190 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

struct GlobalSlot0255D190 {
    gptr<GlobalSingleton0255D190> mInstance;
};

static void markGlobal0255D190()
{
    GlobalSingleton0255D190* instance = gabi::call<GlobalSingleton0255D190*>(0x0211CF98, gabi::at<GlobalSlot0255D190>(0x100B5F3C)->mInstance.get());
    instance->mField0x14 = 1;
}

PAINTSPLASH_OPAQUE(Object0255D190);

static void forwardTo022DB7A0AfterLock_0255D190(Object0255D190* self, u32 value)
{
    PAINTSPLASH_FUNC(0x0255D190, void, self, value);
    u32 resolved = gabi::call<u32>(0x0226DBCC, self);
    markGlobal0255D190();
    gabi::call<void>(0x022DB7A0, resolved, value);
}

VERIFY(0x0255D190, forwardTo022DB7A0AfterLock_0255D190);
