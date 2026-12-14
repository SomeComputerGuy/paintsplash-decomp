#include "paintsplash.h"

struct ByteHolder025A42DC {
    u8 _pad0xD1[0xD1];
    be<u8> mField0xD1;
};

struct Singleton025A42DC {
    u8 _pad0x37C[0x37C];
    gptr<ByteHolder025A42DC> mField0x37C;
};

PAINTSPLASH_OFFSET(ByteHolder025A42DC, mField0xD1, 0xD1);
PAINTSPLASH_OFFSET(Singleton025A42DC, mField0x37C, 0x37C);

static u32 getSingletonField0x37CByte0xD1_025A42DC()
{
    PAINTSPLASH_FUNC(0x025A42DC, u32);
    u32 singletonAddress = *gabi::at<be<u32>>(0x100B5F2Cu & ~3u);
    Singleton025A42DC* singleton = gabi::at<Singleton025A42DC>(singletonAddress);
    return singleton->mField0x37C->mField0xD1;
}

VERIFY(0x025A42DC, getSingletonField0x37CByte0xD1_025A42DC);
