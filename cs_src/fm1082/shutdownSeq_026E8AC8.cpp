#include "paintsplash.h"

struct Seq026E8AC8 {
    u8 _opaque;
};

static void shutdownSeq_026E8AC8(Seq026E8AC8* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x026E8AC8, void, self, flags);
    if (!self)
        return;
    u32 baseEA = gabi::ea(self);
    gabi::call<void>(0x026DEE2C, self);
    gabi::call<void>(0x026E8AB4, gabi::at<Seq026E8AC8>(baseEA + 0x4A8u), 2u);
    gabi::call<void>(0x0274F61C, gabi::at<Seq026E8AC8>(baseEA + 0x248u), 2u);
    gabi::call<void>(0x0274F61C, gabi::at<Seq026E8AC8>(baseEA + 0x0Cu), 2u);
    if ((flags & 1u) != 0)
        gabi::call<void>(0x0241406C, self);
}

VERIFY(0x026E8AC8, shutdownSeq_026E8AC8);
