#include "paintsplash.h"

struct ByteHolder025A42C8 {
    u8 _pad0xD1[0xD1];
    be<u8> mField0xD1;
};

struct Singleton025A42C8 {
    u8 _pad0x37C[0x37C];
    gptr<ByteHolder025A42C8> mField0x37C;
};

PAINTSPLASH_OFFSET(ByteHolder025A42C8, mField0xD1, 0xD1);
PAINTSPLASH_OFFSET(Singleton025A42C8, mField0x37C, 0x37C);

static void setSingletonField0x37CByte0xD1_025A42C8(u32 value)
{
    PAINTSPLASH_FUNC(0x025A42C8, void, value);
    u32 singletonAddress = *gabi::at<be<u32>>(0x100B5F2Cu & ~3u);
    Singleton025A42C8* singleton = gabi::at<Singleton025A42C8>(singletonAddress);
    singleton->mField0x37C->mField0xD1 = value;
}

VERIFY(0x025A42C8, setSingletonField0x37CByte0xD1_025A42C8);
