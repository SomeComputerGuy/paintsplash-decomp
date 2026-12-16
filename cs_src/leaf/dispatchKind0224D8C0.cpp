#include "paintsplash.h"

struct Args0224D8C0 {
    be<u32> mKind;
    be<u32> mSecond;
    be<u32> mThird;
};

PAINTSPLASH_SIZE(Args0224D8C0, 0xC);

static void dispatchKind0224D8C0(u32 index, u32 second, u32 third)
{
    PAINTSPLASH_FUNC(0x0224D8C0, void, index, second, third);
    gabi::FrameLocal<Args0224D8C0> args(8);
    u32 func;
    args->mKind = 2u, args->mSecond = second, args->mThird = third, func = gabi::load<u32>(0x100B4878u + (index << 2));
    gabi::call_ptr<void>(func, args.a, third);
}

VERIFY(0x0224D8C0, dispatchKind0224D8C0);
