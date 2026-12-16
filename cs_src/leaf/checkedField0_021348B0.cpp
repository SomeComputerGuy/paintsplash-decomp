#include "paintsplash.h"

struct CheckedObject021348B0 {
    be<u32> mField0x0;
};

PAINTSPLASH_OFFSET(CheckedObject021348B0, mField0x0, 0);

static constexpr u32 kManagerGlobal021348B0 = 0x100B5F3Cu;
static constexpr u32 kInit021348B0 = 0x0211D120u;

static u32 checkedField0_021348B0(CheckedObject021348B0* self)
{
    PAINTSPLASH_FUNC(0x021348B0, u32, self);
    if (!self->mField0x0) {
        gabi::call<void>(kInit021348B0, gabi::load<u32>(kManagerGlobal021348B0));
    }
    return self->mField0x0;
}

VERIFY(0x021348B0, checkedField0_021348B0);
