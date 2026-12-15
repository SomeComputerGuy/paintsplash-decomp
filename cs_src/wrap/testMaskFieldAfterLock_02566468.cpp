#include "paintsplash.h"

struct Resolved02566468 {
    u8 _pad0xB60[0xB60];
    be<u32> mMask0xB60;
};

PAINTSPLASH_OFFSET(Resolved02566468, mMask0xB60, 0xB60);
struct GlobalSingleton02566468 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

struct GlobalSlot02566468 {
    gptr<GlobalSingleton02566468> mInstance;
};

static void markGlobal02566468()
{
    GlobalSingleton02566468* instance = gabi::call<GlobalSingleton02566468*>(0x0211CF98, gabi::at<GlobalSlot02566468>(0x100B5F3C)->mInstance.get());
    instance->mField0x14 = 1;
}

PAINTSPLASH_OPAQUE(Object02566468);

static u32 testMaskFieldAfterLock_02566468(Object02566468* self, u32 value)
{
    PAINTSPLASH_FUNC(0x02566468, u32, self, value);
    Resolved02566468* resolved = gabi::call<Resolved02566468*>(0x0226DBCC, self);
    u32 mask = resolved->mMask0xB60;
    markGlobal02566468();
    return (value & mask) != 0;
}

VERIFY(0x02566468, testMaskFieldAfterLock_02566468);
