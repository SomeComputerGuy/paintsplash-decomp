#include "paintsplash.h"

struct GlobalSingleton0255D550 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

struct GlobalSlot0255D550 {
    gptr<GlobalSingleton0255D550> mInstance;
};

static void markGlobal0255D550()
{
    GlobalSingleton0255D550* instance = gabi::call<GlobalSingleton0255D550*>(0x0211CF98, gabi::at<GlobalSlot0255D550>(0x100B5F3C)->mInstance.get());
    instance->mField0x14 = 1;
}

PAINTSPLASH_OPAQUE(Object0255D550);

static void forwardThreeArgsAfterLock_0255D550(Object0255D550* self, u32 first, u32 second)
{
    PAINTSPLASH_FUNC(0x0255D550, void, self, first, second);
    u32 resolved = gabi::call<u32>(0x0226DBCC, self);
    gabi::call<void>(0x022DBA60, resolved, first, second);
    markGlobal0255D550();
}

VERIFY(0x0255D550, forwardThreeArgsAfterLock_0255D550);
