#include "paintsplash.h"

struct MarkedSub_02475F60 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(MarkedSub_02475F60, mField0x14, 0x14);

PAINTSPLASH_OPAQUE(Instance100B5F3C_02475F60);

struct Slot100B5F3C_02475F60 {
    gptr<Instance100B5F3C_02475F60> mInstance;
};

PAINTSPLASH_OFFSET(Slot100B5F3C_02475F60, mInstance, 0x0);

PAINTSPLASH_OPAQUE(Instance100B5F54_02475F60);

struct Slot100B5F54_02475F60 {
    gptr<Instance100B5F54_02475F60> mInstance;
};

PAINTSPLASH_OFFSET(Slot100B5F54_02475F60, mInstance, 0x0);

static MarkedSub_02475F60* call02211D6CWithGlobal100B5F54_02475F60()
{
    PAINTSPLASH_FUNC(0x02475F60, MarkedSub_02475F60*);
    gabi::call<void>(0x02211D6C, gabi::at<Slot100B5F54_02475F60>((0x100B5F54u & ~3u))->mInstance.get());
    MarkedSub_02475F60* marked = gabi::call<MarkedSub_02475F60*>(0x0211CF98, gabi::at<Slot100B5F3C_02475F60>((0x100B5F3Cu & ~3u))->mInstance.get());
    marked->mField0x14 = 1;
    return marked;
}

VERIFY(0x02475F60, call02211D6CWithGlobal100B5F54_02475F60);
