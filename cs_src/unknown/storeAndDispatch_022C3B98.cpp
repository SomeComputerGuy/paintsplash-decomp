#include "paintsplash.h"

struct Manager022C3B98 {
    u8 _opaque;
};

struct Result022C1220 {
    u8 _opaque;
};

struct Obj022C3B98 {
    u8 _pad0x988[0x988];
    be<u32> mField0x988;
};

PAINTSPLASH_OFFSET(Obj022C3B98, mField0x988, 0x988);

static constexpr u32 kManagerSlotB4EF4 = 0x100B4EF4;

static void storeAndDispatch_022C3B98(Obj022C3B98* self, u32 value)
{
    PAINTSPLASH_FUNC(0x022C3B98, void, self, value);
    self->mField0x988 = value, gabi::call<void>(0x02260694, self, gabi::call<Result022C1220*>(0x022C1220, gabi::at<Manager022C3B98>(gabi::load<u32>(kManagerSlotB4EF4)), 0u), 0u);
}

VERIFY(0x022C3B98, storeAndDispatch_022C3B98);
