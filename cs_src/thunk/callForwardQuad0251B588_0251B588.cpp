#include "paintsplash.h"

static constexpr u32 kLocalOff = 8u;

struct Quad0251B588 {
    be<u32> mWord0x0;
    be<u32> mWord0x4;
    be<u32> mWord0x8;
    be<u32> mWord0xC;
};
PAINTSPLASH_OFFSET(Quad0251B588, mWord0x4, 0x4);
PAINTSPLASH_OFFSET(Quad0251B588, mWord0x8, 0x8);
PAINTSPLASH_OFFSET(Quad0251B588, mWord0xC, 0xc);

static u32 callForwardQuad0251B588(u32 self, u32 arg4, u32 arg5, u32 arg6, u32 arg7, u32 arg8)
{
    PAINTSPLASH_FUNC(0x0251B588, u32, self, arg4, arg5, arg6, arg7, arg8);
    Quad0251B588* source = gabi::at<Quad0251B588>(self);
    gabi::FrameLocal<Quad0251B588> local(kLocalOff);
    local->mWord0x0 = source->mWord0x0, local->mWord0x4 = source->mWord0x4, local->mWord0x8 = source->mWord0x8, local->mWord0xC = source->mWord0xC;
    return gabi::call<u32>(0x0251B318, local.get(), arg4, arg5, arg7, arg8);
}
VERIFY(0x0251B588, callForwardQuad0251B588);
