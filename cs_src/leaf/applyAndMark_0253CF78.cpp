#include "paintsplash.h"

struct DoneTarget0253CF78 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(DoneTarget0253CF78, mField0x14, 0x14);

static void applyAndMark_0253CF78()
{
    PAINTSPLASH_FUNC(0x0253CF78, void);
    gabi::call<u32>(0x022B5A6C, gabi::load<u32>(0x100B5EECu));
    gabi::at<DoneTarget0253CF78>(gabi::call<u32>(0x0211CF98, gabi::load<u32>(0x100B5F3Cu)))->mField0x14 = 1;
}

VERIFY(0x0253CF78, applyAndMark_0253CF78);
