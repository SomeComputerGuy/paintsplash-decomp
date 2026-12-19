#include "paintsplash.h"
#include "g_globals.h"

struct GlobalMaskObject0263C7E4 {
    u8 _pad0x28[0x28];
    be<u32> mField0x28;
};

PAINTSPLASH_OFFSET(GlobalMaskObject0263C7E4, mField0x28, 0x28);

static u32 decodeGlobalMaskXor2_0263C7E4()
{
    PAINTSPLASH_FUNC(0x0263C7E4, u32);
    u32 object = g_100B5F40.get();
    u32 flags = gabi::at<GlobalMaskObject0263C7E4>(object)->mField0x28 ^ 2u;
    u32 count = flags != 0u ? (u32)__builtin_clz(flags) : 32u;
    return ((count << 27) | (count >> 5)) & 0x07FFFFFFu;
}

VERIFY(0x0263C7E4, decodeGlobalMaskXor2_0263C7E4);
