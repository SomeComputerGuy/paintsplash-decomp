#include "paintsplash.h"

struct CtxHolder0250D5E4 {
    be<u32> mGlobal0x0;
};

PAINTSPLASH_OFFSET(CtxHolder0250D5E4, mGlobal0x0, 0x0);

static void apply0250D5E4(u32 first, u32 second)
{
    PAINTSPLASH_FUNC(0x0250D5E4, void, first, second);
    u32 ctx = gabi::call<u32>(0x0211CF98, gabi::at<CtxHolder0250D5E4>(0x100B5F3Cu)->mGlobal0x0.get());
    u32 resolved = gabi::call<u32>(0x0211E564, second), extra = 0u;
    if (gabi::load<u8>(resolved) != 0u) {
        extra = gabi::call<u32>(0x0211E564, second);
    }
    u32 firstResolved = gabi::call<u32>(0x0211E564, first);
    gabi::call<void>(0x0224B51C, firstResolved, extra);
    gabi::store<u32>(ctx + 0x14u, 1u);
}

VERIFY(0x0250D5E4, apply0250D5E4);
