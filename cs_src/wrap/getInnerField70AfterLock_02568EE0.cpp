#include "paintsplash.h"

struct Inner02568EE0 {
    u8 _pad0x70[0x70];
    be<u16> mField0x70;
};

struct Resolved02568EE0 {
    u8 _pad0x97C[0x97C];
    gptr<Inner02568EE0> mInner0x97C;
};

PAINTSPLASH_OFFSET(Inner02568EE0, mField0x70, 0x70);
PAINTSPLASH_OFFSET(Resolved02568EE0, mInner0x97C, 0x97C);
struct GlobalSingleton02568EE0 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

struct GlobalSlot02568EE0 {
    gptr<GlobalSingleton02568EE0> mInstance;
};

static void markGlobal02568EE0()
{
    GlobalSingleton02568EE0* instance = gabi::call<GlobalSingleton02568EE0*>(0x0211CF98, gabi::at<GlobalSlot02568EE0>(0x100B5F3C)->mInstance.get());
    instance->mField0x14 = 1;
}

PAINTSPLASH_OPAQUE(Object02568EE0);

static u32 getInnerField70AfterLock_02568EE0(Object02568EE0* self)
{
    PAINTSPLASH_FUNC(0x02568EE0, u32, self);
    markGlobal02568EE0();
    Resolved02568EE0* resolved = gabi::call<Resolved02568EE0*>(0x0226DBCC, self);
    Inner02568EE0* inner = resolved->mInner0x97C;
    if (!inner) return 0;
    return inner->mField0x70;
}

VERIFY(0x02568EE0, getInnerField70AfterLock_02568EE0);
