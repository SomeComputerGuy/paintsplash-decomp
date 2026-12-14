#include "paintsplash.h"

struct Inner022B1BDC {
    u8 _pad0xA4[0xA4];
    be<u32> mField0xA4;
};

struct GlobalPtr022B1BDC {
    gptr<Inner022B1BDC> mField0x0;
};

PAINTSPLASH_OFFSET(Inner022B1BDC, mField0xA4, 0xA4);
PAINTSPLASH_OFFSET(GlobalPtr022B1BDC, mField0x0, 0x0);

static u32 getField0xA4FromGlobal100B5F00_022B1BDC()
{
    PAINTSPLASH_FUNC(0x022B1BDC, u32);
    return gabi::at<GlobalPtr022B1BDC>((0x100B5F00u & ~3u))->mField0x0->mField0xA4;
}

VERIFY(0x022B1BDC, getField0xA4FromGlobal100B5F00_022B1BDC);
