#include "paintsplash.h"

struct Inner021915E0 {
    u8 _pad0x100[0x100];
    be<u32> mFlags0x100;
};

struct Sub021915E0 {
    be<u32> mInner;
};

PAINTSPLASH_OFFSET(Inner021915E0, mFlags0x100, 0x100);
PAINTSPLASH_OFFSET(Sub021915E0, mInner, 0x00);

static void setFlagOnInnerAfterCall021915E0(void* self, u32 arg4)
{
    PAINTSPLASH_FUNC(0x021915E0, void, self, arg4);
    Sub021915E0* sub = gabi::at<Sub021915E0>(gabi::ea(self) + 0x668);
    Sub021915E0* result = gabi::call<Sub021915E0*>(0x02130128, sub, arg4);
    Inner021915E0* inner = gabi::at<Inner021915E0>(result->mInner);
    inner->mFlags0x100 = inner->mFlags0x100 | 0x1u;
}

VERIFY(0x021915E0, setFlagOnInnerAfterCall021915E0);
