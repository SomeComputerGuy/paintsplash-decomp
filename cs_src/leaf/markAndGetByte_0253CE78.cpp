#include "paintsplash.h"

struct DoneTarget0253CE78 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(DoneTarget0253CE78, mField0x14, 0x14);

static u32 markAndGetByte_0253CE78()
{
    PAINTSPLASH_FUNC(0x0253CE78, u32);
    gabi::at<DoneTarget0253CE78>(gabi::call<u32>(0x0211CF98, gabi::load<u32>(0x100B5F3Cu)))->mField0x14 = 1;
    return gabi::load<u8>(gabi::load<u32>(0x100B5EECu) + 0x60u);
}

VERIFY(0x0253CE78, markAndGetByte_0253CE78);
