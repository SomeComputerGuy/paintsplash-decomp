#include "paintsplash.h"

struct GlobalSingleton025636A0 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

struct GlobalSlot025636A0 {
    gptr<GlobalSingleton025636A0> mInstance;
};

static void markGlobal025636A0()
{
    GlobalSingleton025636A0* instance = gabi::call<GlobalSingleton025636A0*>(0x0211CF98, gabi::at<GlobalSlot025636A0>(0x100B5F3C)->mInstance.get());
    instance->mField0x14 = 1;
}

PAINTSPLASH_OPAQUE(Object025636A0);

static void forwardTo022DE970AfterLock_025636A0(Object025636A0* self, u32 value)
{
    PAINTSPLASH_FUNC(0x025636A0, void, self, value);
    markGlobal025636A0();
    u32 resolved = gabi::call<u32>(0x0226DBCC, self);
    gabi::call<void>(0x022DE970, resolved, value);
}

VERIFY(0x025636A0, forwardTo022DE970AfterLock_025636A0);
