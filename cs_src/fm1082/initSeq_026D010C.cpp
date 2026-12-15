#include "paintsplash.h"

struct Seq026D010C {
    u8 _pad0x00[0x08];
    be<u32> mField0x08;
    u8 _pad0x0C[0x208];
    be<u32> mField0x214;
};

PAINTSPLASH_OFFSET(Seq026D010C, mField0x08, 0x08);
PAINTSPLASH_OFFSET(Seq026D010C, mField0x214, 0x214);

static void initSeq_026D010C(Seq026D010C* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x026D010C, void, self, flags);
    if (!self)
        return;
    self->mField0x08 = 0x100AB7C8u, self->mField0x214 = 0x100AB7F8u; gabi::call<void>(0x026D00E4, self);
    gabi::call<void>(0x026CFF40, gabi::at<Seq026D010C>(gabi::ea(self) + 0x0Cu), 0u);
    if ((flags & 1u) != 0)
        gabi::call<void>(0x0241406C, self);
}

VERIFY(0x026D010C, initSeq_026D010C);
