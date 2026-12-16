#include "paintsplash.h"

struct Self024BA31C {
    be<u32> mField0x0;
    be<u32> mField0x4;
};

static u32 f_024BA31C(Self024BA31C* self)
{
    PAINTSPLASH_FUNC(0x024BA31C, u32, self);
    if ((self->mField0x0 | self->mField0x4) == 0) {
        return 0;
    }
    if ((s32)gabi::call<u32>(0x02414A40u, self) == 0) {
        return 0;
    }
    u32 prev = gabi::call<u32>(0x02414A40u, self);
    u32 r = gabi::call<u32>(0x02134D2Cu, prev);
    u32 ret = gabi::call<u32>(0x0215B29Cu, r), after = gabi::call<u32>(0x0211CF98u, gabi::load<u32>(0x100B5F3Cu));
    gabi::store<u32>(after + 0x14u, 1u);
    return ret;
}

VERIFY(0x024BA31C, f_024BA31C);
