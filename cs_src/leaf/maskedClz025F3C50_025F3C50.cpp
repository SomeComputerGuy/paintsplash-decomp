#include "paintsplash.h"

struct Pair025F3C50 {
    be<u32> mFirst;
    be<u32> mSecond;
};

PAINTSPLASH_OFFSET(Pair025F3C50, mFirst, 0x0);
PAINTSPLASH_OFFSET(Pair025F3C50, mSecond, 0x4);

static u32 maskedClz025F3C50_025F3C50(u32 self)
{
    PAINTSPLASH_FUNC(0x025F3C50, u32, self);
    gabi::Local<Pair025F3C50> pair;
            gabi::call<void>(0x025EEE3Cu, self, pair.a, gabi::ea(&pair->mSecond));
    u32 xored = pair->mFirst.get() ^ pair->mSecond.get();
    u32 count = xored ? (u32)__builtin_clz(xored) : 32u;
    return ((count << 27) | (count >> 5)) & 0x07FFFFFFu;
}

VERIFY(0x025F3C50, maskedClz025F3C50_025F3C50);
