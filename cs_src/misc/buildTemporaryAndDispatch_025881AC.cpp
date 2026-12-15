#include "paintsplash.h"

struct Temporary025881AC {
    u8 _opaque[0x10];
};

PAINTSPLASH_SIZE(Temporary025881AC, 0x10);

static u32 buildTemporaryAndDispatch_025881AC()
{
    PAINTSPLASH_FUNC(0x025881AC, u32);
    gabi::FrameLocal<Temporary025881AC> temporary(8u);
    gabi::call<void>(0x025E4910, temporary.get(), gabi::load<u32>(0x100B5F7Cu), 0u);
    if ((s32)gabi::call<s32>(0x025E4604, temporary.get()) == 0) return 0u;
    u32 holder = gabi::call<u32>(0x0211CF98, gabi::load<u32>(0x100B5F3Cu));
    gabi::store<u32>(holder + 0x14u, 1u);
    u32 result = gabi::call<u32>(0x025E4604, temporary.get());
    return gabi::load<u32>(result + 0x19ECu);
}

VERIFY(0x025881AC, buildTemporaryAndDispatch_025881AC);
