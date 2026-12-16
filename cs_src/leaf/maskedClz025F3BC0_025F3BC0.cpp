#include "paintsplash.h"

struct Pair025F3BC0 {
    be<u32> mFirst;
    be<u32> mSecond;
};

PAINTSPLASH_OFFSET(Pair025F3BC0, mFirst, 0x0);
PAINTSPLASH_OFFSET(Pair025F3BC0, mSecond, 0x4);

static u32 maskedClz025F3BC0_025F3BC0(u32 self)
{
    PAINTSPLASH_FUNC(0x025F3BC0, u32, self);
    gabi::Local<Pair025F3BC0> pair;
            gabi::call<void>(0x025EEC7Cu, self, pair.a, gabi::ea(&pair->mSecond));
    u32 xored = pair->mFirst.get() ^ pair->mSecond.get();
    u32 count = xored ? (u32)__builtin_clz(xored) : 32u;
    return ((count << 27) | (count >> 5)) & 0x07FFFFFFu;
}

VERIFY(0x025F3BC0, maskedClz025F3BC0_025F3BC0);
