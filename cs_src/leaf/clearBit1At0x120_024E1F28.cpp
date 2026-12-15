#include "paintsplash.h"

struct Derived024E1F28 {
    u8 _pad0x0[0x120];
    be<u32> mWord0x120;
};

PAINTSPLASH_OFFSET(Derived024E1F28, mWord0x120, 0x120);

struct GlobalMark024E1F28 {
    u8 _pad0x14[0x14];
    be<u32> mValue0x14;
};
PAINTSPLASH_OFFSET(GlobalMark024E1F28, mValue0x14, 0x14);

struct Local024E1F28 {
    be<u32> mWord0x00;
    be<u32> mWord0x04;
    be<u32> mWord0x08;
    be<u32> mWord0x0C;
};

static u32 clearBit1At0x120_024E1F28(u32 self, u32 arg)
{
    PAINTSPLASH_FUNC(0x024E1F28, u32, self, arg);
    u32 derivedFirst = gabi::call<u32>(0x021348B0, gabi::call<u32>(0x02414A40, self));
    u32 globalResult = gabi::call<u32>(0x0211CF98, gabi::load<u32>(0x100B5F3Cu));
    gabi::FrameLocal<Local024E1F28> local(sizeof(void*));
    gabi::call<u32>(0x021AE9C0, derivedFirst, local.get(), arg, globalResult);
    u32 derived = gabi::call<u32>(0x021349C0, gabi::call<u32>(0x02414A40, local.get()));
    gabi::at<Derived024E1F28>(derived)->mWord0x120 &= 0xFFFFFFFDu;
    u32 mark = gabi::call<u32>(0x0211CF98, gabi::load<u32>(0x100B5F3Cu));
    gabi::at<GlobalMark024E1F28>(mark)->mValue0x14 = 1u;
    return mark;
}

VERIFY(0x024E1F28, clearBit1At0x120_024E1F28);
