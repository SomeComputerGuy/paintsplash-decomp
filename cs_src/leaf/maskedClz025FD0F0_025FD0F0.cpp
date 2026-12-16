#include "paintsplash.h"

struct Pair025FD0F0 {
    be<u32> mFirst;
    be<u32> mSecond;
};

PAINTSPLASH_OFFSET(Pair025FD0F0, mFirst, 0x0);
PAINTSPLASH_OFFSET(Pair025FD0F0, mSecond, 0x4);

static u32 maskedClz025FD0F0_025FD0F0(u32 self)
{
    PAINTSPLASH_FUNC(0x025FD0F0, u32, self);
    gabi::Local<Pair025FD0F0> pair;
            gabi::call<void>(0x025FD010u, self, pair.a, gabi::ea(&pair->mSecond));
    u32 xored = pair->mFirst.get() ^ pair->mSecond.get();
    u32 count = xored ? (u32)__builtin_clz(xored) : 32u;
    return ((count << 27) | (count >> 5)) & 0x07FFFFFFu;
}

VERIFY(0x025FD0F0, maskedClz025FD0F0_025FD0F0);
