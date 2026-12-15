#include "paintsplash.h"

struct CtxHolder0247A14C {
    be<u32> mGlobal0x0;
};

PAINTSPLASH_OFFSET(CtxHolder0247A14C, mGlobal0x0, 0x0);

static void apply0247A14C(u32 self, f32 first, f32 second, f32 third)
{
    PAINTSPLASH_FUNC(0x0247A14C, void, self, first, second, third);
    u32 resolved = gabi::call<u32>(0x0211E564, self);
    gabi::call<void>(0x025A283C, resolved, first, second, third);
    u32 ctx = gabi::call<u32>(0x0211CF98, gabi::at<CtxHolder0247A14C>(0x100B5F3Cu)->mGlobal0x0.get());
    gabi::store<u32>(ctx + 0x14u, 1u);
}

VERIFY(0x0247A14C, apply0247A14C);
