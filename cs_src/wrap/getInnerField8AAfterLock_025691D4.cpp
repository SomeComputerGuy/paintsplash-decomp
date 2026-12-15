#include "paintsplash.h"

struct Inner025691D4 {
    u8 _pad0x8A[0x8A];
    be<u16> mField0x8A;
};

struct Resolved025691D4 {
    u8 _pad0x97C[0x97C];
    gptr<Inner025691D4> mInner0x97C;
};

PAINTSPLASH_OFFSET(Inner025691D4, mField0x8A, 0x8A);
PAINTSPLASH_OFFSET(Resolved025691D4, mInner0x97C, 0x97C);
struct GlobalSingleton025691D4 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

struct GlobalSlot025691D4 {
    gptr<GlobalSingleton025691D4> mInstance;
};

static void markGlobal025691D4()
{
    GlobalSingleton025691D4* instance = gabi::call<GlobalSingleton025691D4*>(0x0211CF98, gabi::at<GlobalSlot025691D4>(0x100B5F3C)->mInstance.get());
    instance->mField0x14 = 1;
}

PAINTSPLASH_OPAQUE(Object025691D4);

static u32 getInnerField8AAfterLock_025691D4(Object025691D4* self)
{
    PAINTSPLASH_FUNC(0x025691D4, u32, self);
    markGlobal025691D4();
    Resolved025691D4* resolved = gabi::call<Resolved025691D4*>(0x0226DBCC, self);
    Inner025691D4* inner = resolved->mInner0x97C;
    if (!inner) return 0;
    return inner->mField0x8A;
}

VERIFY(0x025691D4, getInnerField8AAfterLock_025691D4);
