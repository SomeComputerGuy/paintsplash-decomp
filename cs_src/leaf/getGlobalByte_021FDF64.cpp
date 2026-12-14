#include "paintsplash.h"

struct Global100B0000_021FDF64 {
    u8 _pad0x410C[0x410C];
    be<u8> mField0x410C;
};

PAINTSPLASH_OFFSET(Global100B0000_021FDF64, mField0x410C, 0x410C);

static u32 getGlobalByte_021FDF64()
{
    PAINTSPLASH_FUNC(0x021FDF64, u32);
    return gabi::at<Global100B0000_021FDF64>(0x100B0000u)->mField0x410C;
}

VERIFY(0x021FDF64, getGlobalByte_021FDF64);
