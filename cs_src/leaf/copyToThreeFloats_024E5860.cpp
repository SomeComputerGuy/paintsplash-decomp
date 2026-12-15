#include "paintsplash.h"

struct GlobalMark024E5860 {
    u8 _pad0x14[0x14];
    be<u32> mValue0x14;
};
PAINTSPLASH_OFFSET(GlobalMark024E5860, mValue0x14, 0x14);

struct Local024E5860 {
    be<u32> mWord0x00;
    be<u32> mWord0x04;
    be<u32> mWord0x08;
    be<u32> mWord0x0C;
};

static u32 copyToThreeFloats_024E5860(u32 self, u32 arg4, u32 arg5, u32 arg6, u32 arg7)
{
    PAINTSPLASH_FUNC(0x024E5860, u32, self, arg4, arg5, arg6, arg7);
    u32 derivedFirst = gabi::call<u32>(0x021348B0, gabi::call<u32>(0x02414A40, self));
    u32 globalResult = gabi::call<u32>(0x0211CF98, gabi::load<u32>(0x100B5F3Cu));
    gabi::FrameLocal<Local024E5860> local(sizeof(void*));
    gabi::call<u32>(0x021AE9C0, derivedFirst, local.get(), arg4, globalResult);
    u32 derived = gabi::call<u32>(0x021349C0, gabi::call<u32>(0x02414A40, local.get()));
    gabi::call<u32>(0x021BFAC4, derived, arg5, arg6, arg7);
    u32 mark = gabi::call<u32>(0x0211CF98, gabi::load<u32>(0x100B5F3Cu));
    gabi::at<GlobalMark024E5860>(mark)->mValue0x14 = 1u;
    return mark;
}

VERIFY(0x024E5860, copyToThreeFloats_024E5860);
