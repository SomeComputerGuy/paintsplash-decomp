#include "paintsplash.h"

struct MarkedSub_0248AFC0 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(MarkedSub_0248AFC0, mField0x14, 0x14);

PAINTSPLASH_OPAQUE(Instance100B5F3C_0248AFC0);

struct Slot100B5F3C_0248AFC0 {
    gptr<Instance100B5F3C_0248AFC0> mInstance;
};

PAINTSPLASH_OFFSET(Slot100B5F3C_0248AFC0, mInstance, 0x0);

PAINTSPLASH_OPAQUE(Instance100B5F40_0248AFC0);

struct Slot100B5F40_0248AFC0 {
    gptr<Instance100B5F40_0248AFC0> mInstance;
};

PAINTSPLASH_OFFSET(Slot100B5F40_0248AFC0, mInstance, 0x0);

static u8 call0213007CWithGlobal100B5F40_0248AFC0()
{
    PAINTSPLASH_FUNC(0x0248AFC0, u8);
    MarkedSub_0248AFC0* marked = gabi::call<MarkedSub_0248AFC0*>(0x0211CF98, gabi::at<Slot100B5F3C_0248AFC0>((0x100B5F3Cu & ~3u))->mInstance.get());
    marked->mField0x14 = 1;
    return gabi::call<u8>(0x0213007C, gabi::at<Slot100B5F40_0248AFC0>((0x100B5F40u & ~3u))->mInstance.get());
}

VERIFY(0x0248AFC0, call0213007CWithGlobal100B5F40_0248AFC0);
