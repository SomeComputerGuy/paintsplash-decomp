#include "paintsplash.h"

struct MarkedSub_02475F9C {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(MarkedSub_02475F9C, mField0x14, 0x14);

PAINTSPLASH_OPAQUE(Instance100B5F3C_02475F9C);

struct Slot100B5F3C_02475F9C {
    gptr<Instance100B5F3C_02475F9C> mInstance;
};

PAINTSPLASH_OFFSET(Slot100B5F3C_02475F9C, mInstance, 0x0);

PAINTSPLASH_OPAQUE(Instance100B5F54_02475F9C);

struct Slot100B5F54_02475F9C {
    gptr<Instance100B5F54_02475F9C> mInstance;
};

PAINTSPLASH_OFFSET(Slot100B5F54_02475F9C, mInstance, 0x0);

static MarkedSub_02475F9C* call02211FB0WithGlobal100B5F54_02475F9C()
{
    PAINTSPLASH_FUNC(0x02475F9C, MarkedSub_02475F9C*);
    gabi::call<void>(0x02211FB0, gabi::at<Slot100B5F54_02475F9C>((0x100B5F54u & ~3u))->mInstance.get());
    MarkedSub_02475F9C* marked = gabi::call<MarkedSub_02475F9C*>(0x0211CF98, gabi::at<Slot100B5F3C_02475F9C>((0x100B5F3Cu & ~3u))->mInstance.get());
    marked->mField0x14 = 1;
    return marked;
}

VERIFY(0x02475F9C, call02211FB0WithGlobal100B5F54_02475F9C);
