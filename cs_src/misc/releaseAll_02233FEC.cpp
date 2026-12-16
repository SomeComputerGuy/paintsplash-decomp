#include "paintsplash.h"

struct ReleaseChild02233FEC {
    u8 _pad0x2B4[0x2B4];
    be<u32> mField0x2B4;
};

struct ReleaseOwner02233FEC {
    u8 _pad0xC[0xC];
    gptr<ReleaseChild02233FEC> first;
    gptr<ReleaseChild02233FEC> second;
};

PAINTSPLASH_OFFSET(ReleaseOwner02233FEC, first, 0xC);
PAINTSPLASH_OFFSET(ReleaseOwner02233FEC, second, 0x10);
PAINTSPLASH_OFFSET(ReleaseChild02233FEC, mField0x2B4, 0x2B4);

static void releaseChild_02233FEC(ReleaseChild02233FEC* child)
{
    u32 target = gabi::load<u32>(child->mField0x2B4 + 0x34);
    gabi::call_ptr<void>(target, child);
}

static void releaseAll_02233FEC(ReleaseOwner02233FEC* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x02233FEC, void, self, flags);
    if (!self) return;
    if (gabi::ea(self) + 0x10 != 0) {
        ReleaseChild02233FEC* second = self->second;
        if (second) releaseChild_02233FEC(second);
    }
    if (gabi::ea(self) + 0xC != 0) {
        ReleaseChild02233FEC* first = self->first;
        if (first) releaseChild_02233FEC(first);
    }
    if ((flags & 1) != 0) gabi::call<void>(0x0241406C, self);
}

VERIFY(0x02233FEC, releaseAll_02233FEC);
