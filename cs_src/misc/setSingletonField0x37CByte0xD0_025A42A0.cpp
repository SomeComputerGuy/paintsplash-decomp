#include "paintsplash.h"

struct ByteHolder025A42A0 {
    u8 _pad0xD0[0xD0];
    be<u8> mField0xD0;
};

struct Singleton025A42A0 {
    u8 _pad0x37C[0x37C];
    gptr<ByteHolder025A42A0> mField0x37C;
};

PAINTSPLASH_OFFSET(ByteHolder025A42A0, mField0xD0, 0xD0);
PAINTSPLASH_OFFSET(Singleton025A42A0, mField0x37C, 0x37C);

static void setSingletonField0x37CByte0xD0_025A42A0(u32 value)
{
    PAINTSPLASH_FUNC(0x025A42A0, void, value);
    u32 singletonAddress = *gabi::at<be<u32>>(0x100B5F2Cu & ~3u);
    Singleton025A42A0* singleton = gabi::at<Singleton025A42A0>(singletonAddress);
    singleton->mField0x37C->mField0xD0 = value;
}

VERIFY(0x025A42A0, setSingletonField0x37CByte0xD0_025A42A0);
