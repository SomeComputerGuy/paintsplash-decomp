#include "paintsplash.h"

struct MarkedSub_0248AFFC {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(MarkedSub_0248AFFC, mField0x14, 0x14);

PAINTSPLASH_OPAQUE(Instance100B5F3C_0248AFFC);

struct Slot100B5F3C_0248AFFC {
    gptr<Instance100B5F3C_0248AFFC> mInstance;
};

PAINTSPLASH_OFFSET(Slot100B5F3C_0248AFFC, mInstance, 0x0);

PAINTSPLASH_OPAQUE(Instance100B5F40_0248AFFC);

struct Slot100B5F40_0248AFFC {
    gptr<Instance100B5F40_0248AFFC> mInstance;
};

PAINTSPLASH_OFFSET(Slot100B5F40_0248AFFC, mInstance, 0x0);

static u8 call02130088WithGlobal100B5F40_0248AFFC()
{
    PAINTSPLASH_FUNC(0x0248AFFC, u8);
    MarkedSub_0248AFFC* marked = gabi::call<MarkedSub_0248AFFC*>(0x0211CF98, gabi::at<Slot100B5F3C_0248AFFC>((0x100B5F3Cu & ~3u))->mInstance.get());
    marked->mField0x14 = 1;
    return gabi::call<u8>(0x02130088, gabi::at<Slot100B5F40_0248AFFC>((0x100B5F40u & ~3u))->mInstance.get());
}

VERIFY(0x0248AFFC, call02130088WithGlobal100B5F40_0248AFFC);
