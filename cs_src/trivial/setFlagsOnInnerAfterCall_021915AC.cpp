#include "paintsplash.h"

struct Inner021915AC {
    u8 _pad0x100[0x100];
    be<u32> mFlags0x100;
};

struct Sub021915AC {
    be<u32> mInner;
};

PAINTSPLASH_OFFSET(Inner021915AC, mFlags0x100, 0x100);
PAINTSPLASH_OFFSET(Sub021915AC, mInner, 0x00);

static void setFlagsOnInnerAfterCall021915AC(void* self, u32 arg4)
{
    PAINTSPLASH_FUNC(0x021915AC, void, self, arg4);
    Sub021915AC* sub = gabi::at<Sub021915AC>(gabi::ea(self) + 0x668);
    Sub021915AC* result = gabi::call<Sub021915AC*>(0x02130128, sub, arg4);
    Inner021915AC* inner = gabi::at<Inner021915AC>(result->mInner);
    inner->mFlags0x100 = inner->mFlags0x100 | 0x8u;
}

VERIFY(0x021915AC, setFlagsOnInnerAfterCall021915AC);
