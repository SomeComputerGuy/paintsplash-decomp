#include "paintsplash.h"
#include "g_globals.h"

struct Self024C8044 {
    u8 _pad0x3408[0x3408];
    be<u32> mField0x3408;
};

PAINTSPLASH_OFFSET(Self024C8044, mField0x3408, 0x3408);

struct GlobalMark024C8044 {
    u8 _pad0x14[0x14];
    be<u32> mValue0x14;
};

PAINTSPLASH_OFFSET(GlobalMark024C8044, mValue0x14, 0x14);

static u32 countLeadingZerosField_024C8044(u32 self)
{
    PAINTSPLASH_FUNC(0x024C8044, u32, self);
    u32 derived = gabi::call<u32>(0x021348B0, gabi::call<u32>(0x02414A40, self));
    gabi::at<GlobalMark024C8044>(gabi::call<u32>(0x0211CF98, g_100B5F3C.get()))->mValue0x14 = 1u;
    return gabi::at<Self024C8044>(derived)->mField0x3408 == 0u ? 1u : 0u;
}

VERIFY(0x024C8044, countLeadingZerosField_024C8044);
