#include "paintsplash.h"
#include "g_globals.h"

struct GlobalMaskObject0263C81C {
    u8 _pad0x28[0x28];
    be<u32> mField0x28;
};

PAINTSPLASH_OFFSET(GlobalMaskObject0263C81C, mField0x28, 0x28);

static u32 decodeGlobalMaskXor3_0263C81C()
{
    PAINTSPLASH_FUNC(0x0263C81C, u32);
    u32 object = g_100B5F40.get();
    u32 flags = gabi::at<GlobalMaskObject0263C81C>(object)->mField0x28 ^ 3u;
    u32 count = flags != 0u ? (u32)__builtin_clz(flags) : 32u;
    return ((count << 27) | (count >> 5)) & 0x07FFFFFFu;
}

VERIFY(0x0263C81C, decodeGlobalMaskXor3_0263C81C);
