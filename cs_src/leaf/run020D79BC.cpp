#include "paintsplash.h"

struct Frame020D79BC {
    be<u32> mPair0;
    be<u32> mPair1;
    be<u32> mDest[10];
};

PAINTSPLASH_OFFSET(Frame020D79BC, mDest, 8);
PAINTSPLASH_SIZE(Frame020D79BC, 0x30);

static void run020D79BC(u32 first, u32 second, u32 third, u32 holder, u32 fifth)
{
    PAINTSPLASH_FUNC(0x020D79BC, void, first, second, third, holder, fifth);
    s32 mode = (s32)gabi::load<u32>(holder + 8u);
    if (mode == 2 || mode == 4) {
        gabi::call_ptr<void>(gabi::load<u32>(holder), second, third, fifth, holder, fifth);
        return;
    }
    gabi::FrameLocal<Frame020D79BC> frame(offsetof(Frame020D79BC, mDest));
    frame->mPair0 = second; frame->mPair1 = third;
    gabi::call<void>(0x020AC4A0u, frame.a + offsetof(Frame020D79BC, mDest), first, fifth, 0u, frame.a);
    gabi::call_ptr<void>(gabi::load<u32>(holder), frame.a + offsetof(Frame020D79BC, mDest), first, fifth, 0u, frame.a);
    gabi::call<void>(0x020AC530u, frame.a + offsetof(Frame020D79BC, mDest), 2u);
}

VERIFY(0x020D79BC, run020D79BC);
