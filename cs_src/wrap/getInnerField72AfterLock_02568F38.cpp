#include "paintsplash.h"

struct Inner02568F38 {
    u8 _pad0x72[0x72];
    be<u16> mField0x72;
};

struct Resolved02568F38 {
    u8 _pad0x97C[0x97C];
    gptr<Inner02568F38> mInner0x97C;
};

PAINTSPLASH_OFFSET(Inner02568F38, mField0x72, 0x72);
PAINTSPLASH_OFFSET(Resolved02568F38, mInner0x97C, 0x97C);
struct GlobalSingleton02568F38 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

struct GlobalSlot02568F38 {
    gptr<GlobalSingleton02568F38> mInstance;
};

static void markGlobal02568F38()
{
    GlobalSingleton02568F38* instance = gabi::call<GlobalSingleton02568F38*>(0x0211CF98, gabi::at<GlobalSlot02568F38>(0x100B5F3C)->mInstance.get());
    instance->mField0x14 = 1;
}

PAINTSPLASH_OPAQUE(Object02568F38);

static u32 getInnerField72AfterLock_02568F38(Object02568F38* self)
{
    PAINTSPLASH_FUNC(0x02568F38, u32, self);
    markGlobal02568F38();
    Resolved02568F38* resolved = gabi::call<Resolved02568F38*>(0x0226DBCC, self);
    Inner02568F38* inner = resolved->mInner0x97C;
    if (!inner) return 0;
    return inner->mField0x72;
}

VERIFY(0x02568F38, getInnerField72AfterLock_02568F38);
