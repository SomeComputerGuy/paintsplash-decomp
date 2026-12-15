#include "paintsplash.h"

struct Resolved0256BD00 {
    u8 _pad0x20[0x20];
    be<u32> mField0x20;
};

PAINTSPLASH_OFFSET(Resolved0256BD00, mField0x20, 0x20);
struct GlobalSingleton0256BD00 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

struct GlobalSlot0256BD00 {
    gptr<GlobalSingleton0256BD00> mInstance;
};

static void markGlobal0256BD00()
{
    GlobalSingleton0256BD00* instance = gabi::call<GlobalSingleton0256BD00*>(0x0211CF98, gabi::at<GlobalSlot0256BD00>(0x100B5F3C)->mInstance.get());
    instance->mField0x14 = 1;
}

PAINTSPLASH_OPAQUE(Object0256BD00);

static u32 testResolvedFieldEqualsFour_0256BD00(Object0256BD00* self)
{
    PAINTSPLASH_FUNC(0x0256BD00, u32, self);
    u32 resolved = gabi::call<u32>(0x0226DBCC, self);
    markGlobal0256BD00();
    Resolved0256BD00* second = gabi::call<Resolved0256BD00*>(0x02260964, resolved);
    return second->mField0x20 == 4;
}

VERIFY(0x0256BD00, testResolvedFieldEqualsFour_0256BD00);
