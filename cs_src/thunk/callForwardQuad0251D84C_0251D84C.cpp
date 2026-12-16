#include "paintsplash.h"

static constexpr u32 kLocalOff = 8u;

struct Quad0251D84C {
    be<u32> mWord0x0;
    be<u32> mWord0x4;
    be<u32> mWord0x8;
    be<u32> mWord0xC;
};
PAINTSPLASH_OFFSET(Quad0251D84C, mWord0x4, 0x4);
PAINTSPLASH_OFFSET(Quad0251D84C, mWord0x8, 0x8);
PAINTSPLASH_OFFSET(Quad0251D84C, mWord0xC, 0xc);

static u32 callForwardQuad0251D84C(u32 self, u32 arg4, u32 arg5)
{
    PAINTSPLASH_FUNC(0x0251D84C, u32, self, arg4, arg5);
    Quad0251D84C* source = gabi::at<Quad0251D84C>(self);
    gabi::FrameLocal<Quad0251D84C> local(kLocalOff);
    local->mWord0x0 = source->mWord0x0, local->mWord0x4 = source->mWord0x4, local->mWord0x8 = source->mWord0x8, local->mWord0xC = source->mWord0xC;
    return gabi::call<u32>(0x025126B4, local.get(), arg4, arg5, 1u, 0u);
}
VERIFY(0x0251D84C, callForwardQuad0251D84C);
