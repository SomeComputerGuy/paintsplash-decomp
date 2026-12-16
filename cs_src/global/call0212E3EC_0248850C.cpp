#include "paintsplash.h"

struct MarkedSub_0248850C {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(MarkedSub_0248850C, mField0x14, 0x14);

PAINTSPLASH_OPAQUE(Instance100B5F3C_0248850C);

struct Slot100B5F3C_0248850C {
    gptr<Instance100B5F3C_0248850C> mInstance;
};

PAINTSPLASH_OFFSET(Slot100B5F3C_0248850C, mInstance, 0x0);

static MarkedSub_0248850C* call0212E3EC_0248850C()
{
    PAINTSPLASH_FUNC(0x0248850C, MarkedSub_0248850C*);
    gabi::call<void>(0x0212E3EC);
    MarkedSub_0248850C* marked = gabi::call<MarkedSub_0248850C*>(0x0211CF98, gabi::at<Slot100B5F3C_0248850C>((0x100B5F3Cu & ~3u))->mInstance.get());
    marked->mField0x14 = 1;
    return marked;
}

VERIFY(0x0248850C, call0212E3EC_0248850C);
