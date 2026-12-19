#include "paintsplash.h"
#include "g_globals.h"

struct NestedObject0212C67C {
    u8 _pad0x188[0x188];
    be<u32> mField0x188;
};

PAINTSPLASH_OFFSET(NestedObject0212C67C, mField0x188, 0x188);

struct Object0212C67C {
    u8 _pad0xC[0xC];
    gptr<NestedObject0212C67C> mNested0xC;
    u8 _pad0x194[0x194 - 0x10];
    be<f32> mField0x194;
};

PAINTSPLASH_OFFSET(Object0212C67C, mNested0xC, 0xC);
PAINTSPLASH_OFFSET(Object0212C67C, mField0x194, 0x194);

static void updateFieldAndCallImpl_0212C67C(Object0212C67C* self, u32 index)
{
    PAINTSPLASH_FUNC(0x0212C67C, void, self, index);
    self->mField0x194 = g_10016E74.get();
    gabi::call<void>(0x0235E064, (u32)self->mNested0xC->mField0x188, index);
}

VERIFY(0x0212C67C, updateFieldAndCallImpl_0212C67C);
