#include "paintsplash.h"

struct CheckedObject02134C24 {
    be<u32> mField0x0;
};

PAINTSPLASH_OFFSET(CheckedObject02134C24, mField0x0, 0);

static constexpr u32 kSharedGlobal02134C24 = 0x100B5F3Cu;

static u32 checkedField0_02134C24(CheckedObject02134C24* self)
{
    PAINTSPLASH_FUNC(0x02134C24, u32, self);
    if (self->mField0x0 == 0) {
        gabi::call<void>(0x0211D120u, gabi::load<u32>(kSharedGlobal02134C24));
    }
    return self->mField0x0;
}

VERIFY(0x02134C24, checkedField0_02134C24);
