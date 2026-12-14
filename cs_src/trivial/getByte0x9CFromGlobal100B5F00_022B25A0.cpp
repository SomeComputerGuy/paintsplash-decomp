#include "paintsplash.h"

struct Inner022B25A0 {
    u8 _pad0x9C[0x9C];
    be<u8> mField0x9C;
};

struct GlobalPtr022B25A0 {
    gptr<Inner022B25A0> mField0x0;
};

PAINTSPLASH_OFFSET(Inner022B25A0, mField0x9C, 0x9C);
PAINTSPLASH_OFFSET(GlobalPtr022B25A0, mField0x0, 0x0);

static u8 getByte0x9CFromGlobal100B5F00_022B25A0()
{
    PAINTSPLASH_FUNC(0x022B25A0, u8);
    return gabi::at<GlobalPtr022B25A0>((0x100B5F00u & ~3u))->mField0x0->mField0x9C;
}

VERIFY(0x022B25A0, getByte0x9CFromGlobal100B5F00_022B25A0);
