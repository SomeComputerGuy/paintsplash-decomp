#include "paintsplash.h"
#include "g_globals.h"

struct Frame0250B994 {
    be<u32> mField0x00;
    be<u32> mField0x04;
    be<u32> mField0x08;
    be<u32> mField0x0C;
    be<u32> mField0x10;
    be<u32> mField0x14;
    be<u32> mField0x18;
    be<u32> mField0x1C;
    be<u32> mField0x20;
    be<u32> mField0x24;
    be<u32> mField0x28;
    be<u32> mField0x2C;
    be<u32> mField0x30;
    be<u32> mField0x34;
    be<u32> mField0x38;
    be<u32> mField0x3C;
    be<u32> mField0x40;
    be<u32> mField0x44;
    be<u32> mField0x48;
};

PAINTSPLASH_SIZE(Frame0250B994, 0x4C);

static u32 buildLocalRequest0250B994(u32 arg1, u32 arg2, u32 arg3, u32 arg4, u32 arg5, u32 arg6)
{
    PAINTSPLASH_FUNC(0x0250B994, u32, arg1, arg2, arg3, arg4, arg5, arg6);
    gabi::FrameLocal<Frame0250B994> frame(offsetof(Frame0250B994, mField0x08));
    u32 global;
    u32 request;
    u32 scratch;
    global = gabi::call<u32>(0x0211CF98u, g_100B5F3C.get()), frame->mField0x00 = 0u, frame->mField0x08 = 0u, frame->mField0x0C = ~frame->mField0x00.get(), frame->mField0x10 = 0u, frame->mField0x14 = 0u, frame->mField0x18 = 0u, frame->mField0x1C = 0u, frame->mField0x20 = 0u, frame->mField0x28 = 0u, frame->mField0x2C = 0u, frame->mField0x30 = 1u, frame->mField0x34 = 0u, frame->mField0x38 = 0u, frame->mField0x3C = 0u, request = gabi::ea(&frame->mField0x08);
    gabi::call<void>(0x0250B810u, global, gabi::at<void>(request), arg2, arg3, arg4, arg6, 4u, 0u), scratch = gabi::ea(&frame->mField0x40), gabi::call<void>(0x0274DF3Cu, gabi::at<void>(scratch), 0x0Cu), frame->mField0x40 = arg5, frame->mField0x38 = scratch, gabi::store<u32>(global + 0x14u, 1u);
    return gabi::call<u32>(0x0224B440u, arg1, gabi::at<void>(request));
}

VERIFY(0x0250B994, buildLocalRequest0250B994);
