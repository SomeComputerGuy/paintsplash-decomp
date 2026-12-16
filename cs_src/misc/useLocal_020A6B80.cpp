#include "paintsplash.h"

struct Local020A6B80 {
    be<u32> mField0x0;
    be<u32> mField0x4;
    be<u32> mField0x8;
    be<u32> mField0xC;
};

static u32 useLocal_020A6B80(u32 self, u32 arg4, u32 arg5)
{
    PAINTSPLASH_FUNC(0x020A6B80, u32, self, arg4, arg5);
    gabi::Stack<Local020A6B80> local;
    gabi::call<void>(0x020A6630, local.get());
    u32 word;
    local->mField0x0 = arg4, word = local->mField0xC.get() ^ local->mField0x0.get() ^ arg4, word ^= (word ^ ((arg5 & 1u) << 30)) & (1u << 30), local->mField0xC = word;
    return gabi::call<u32>(0x020A6680, self, local.get());
}

VERIFY(0x020A6B80, useLocal_020A6B80);
