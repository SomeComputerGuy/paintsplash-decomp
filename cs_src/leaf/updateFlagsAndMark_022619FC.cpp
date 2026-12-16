#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Inner022619FC);

struct Self022619FC {
    u8 _pad0x520[0x520];
    be<u32> mField0x520;
    u8 _pad0x538[0x14];
    be<u32> mField0x538;
    u8 _pad0x964[0x428];
    gptr<Inner022619FC> mInner0x964;
};

PAINTSPLASH_OFFSET(Self022619FC, mField0x520, 0x520);
PAINTSPLASH_OFFSET(Self022619FC, mField0x538, 0x538);
PAINTSPLASH_OFFSET(Self022619FC, mInner0x964, 0x964);

static void updateFlagsAndMark_022619FC(Self022619FC* self, u32 second, u32 third, u32 fourth)
{
    PAINTSPLASH_FUNC(0x022619FC, void, self, second, third, fourth);
    if (fourth == 0u) {
        self->mField0x520 &= 0xFFDFFFFFu;
    } else {
        self->mField0x520 |= 0x200000u;
        gabi::call<void>(0x0225C970, self);
    }
    if (second == 0u) {
        self->mField0x538 &= 0xFDFFFFFFu;
    } else {
        self->mField0x538 |= 0x02000000u;
    }
    if (third == 0u) {
        self->mField0x520 &= 0xFFEFFFFFu;
    } else {
        self->mField0x520 |= 0x100000u;
    }
    Inner022619FC* inner = self->mInner0x964.get();
    if (inner != nullptr) gabi::store<u8>(gabi::ea(inner) + 5u, 1u);
}

VERIFY(0x022619FC, updateFlagsAndMark_022619FC);
