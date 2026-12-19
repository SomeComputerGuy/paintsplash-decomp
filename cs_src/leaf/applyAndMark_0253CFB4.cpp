#include "paintsplash.h"
#include "g_globals.h"

struct DoneTarget0253CFB4 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(DoneTarget0253CFB4, mField0x14, 0x14);

static void applyAndMark_0253CFB4()
{
    PAINTSPLASH_FUNC(0x0253CFB4, void);
    gabi::call<u32>(0x022B5A7C, g_100B5EEC.get());
    gabi::at<DoneTarget0253CFB4>(gabi::call<u32>(0x0211CF98, g_100B5F3C.get()))->mField0x14 = 1;
}

VERIFY(0x0253CFB4, applyAndMark_0253CFB4);
