#include "paintsplash.h"
#include "g_globals.h"

struct QuadB510 {
    be<u32> mValues[4];
};

PAINTSPLASH_SIZE(QuadB510, 0x10);

static constexpr u32 kFrameOffset025397E0 = 8;

static void copyQuadAndCallB510(u32 self)
{
    PAINTSPLASH_FUNC(0x025397E0, void, self);

    gabi::FrameLocal<QuadB510> frame(kFrameOffset025397E0);
    for (u32 i = 0; i < 4; ++i) {
        frame->mValues[i] = gabi::load<u32>(self + i * 4u);
    }
    gabi::call<void>(0x022AB510u, frame.a);
    u32 obj = gabi::call<u32>(0x0211CF98u, g_100B5F3C.get());
    gabi::store<u32>(obj + 0x14u, 1u);
}

VERIFY(0x025397E0, copyQuadAndCallB510);
