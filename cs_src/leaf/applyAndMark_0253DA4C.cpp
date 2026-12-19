#include "paintsplash.h"
#include "g_globals.h"

struct DoneTarget0253DA4C {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(DoneTarget0253DA4C, mField0x14, 0x14);

static void applyAndMark_0253DA4C()
{
    PAINTSPLASH_FUNC(0x0253DA4C, void);
    gabi::call<u32>(0x022B65CC, g_100B5EEC.get());
    gabi::at<DoneTarget0253DA4C>(gabi::call<u32>(0x0211CF98, g_100B5F3C.get()))->mField0x14 = 1;
}

VERIFY(0x0253DA4C, applyAndMark_0253DA4C);
