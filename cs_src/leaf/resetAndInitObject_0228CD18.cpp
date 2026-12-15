#include "paintsplash.h"

struct Obj0228CD18 {
    u8 _pad0x808C[0x808C];
    be<u32> mField0x808C;
};

PAINTSPLASH_OFFSET(Obj0228CD18, mField0x808C, 0x808C);

static void resetAndInitObject_0228CD18(Obj0228CD18* self)
{
    PAINTSPLASH_FUNC(0x0228CD18, void, self);
    u32 linked = self->mField0x808C.get();
    if (linked != 0u)
        gabi::call<void>(0x021E8870, gabi::at<u8>(linked + 4u));
    self->mField0x808C = 0u; gabi::call<void>(0x0227C544, self); u32 first = gabi::call<u32>(0x0227303C, gabi::at<u8>(gabi::ea(self) + 0x10u));
    u32 second = gabi::call<u32>(0x0228554C, first);
    gabi::call<void>(0x0228588C, second);
}

VERIFY(0x0228CD18, resetAndInitObject_0228CD18);
