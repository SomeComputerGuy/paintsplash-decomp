#include "paintsplash.h"

struct GlobalSingleton02566000 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

struct GlobalSlot02566000 {
    gptr<GlobalSingleton02566000> mInstance;
};

static void markGlobal02566000()
{
    GlobalSingleton02566000* instance = gabi::call<GlobalSingleton02566000*>(0x0211CF98, gabi::at<GlobalSlot02566000>(0x100B5F3C)->mInstance.get());
    instance->mField0x14 = 1;
}

PAINTSPLASH_OPAQUE(Object02566000);

static void forwardTo02263CC8AfterLock_02566000(Object02566000* self, u32 value)
{
    PAINTSPLASH_FUNC(0x02566000, void, self, value);
    markGlobal02566000();
    u32 resolved = gabi::call<u32>(0x0226DBCC, self);
    gabi::call<void>(0x02263CC8, resolved, value);
}

VERIFY(0x02566000, forwardTo02263CC8AfterLock_02566000);
