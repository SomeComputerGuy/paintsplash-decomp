#include "paintsplash.h"
#include "Class_022C3B3C.h"

struct Manager022C3B98 {
    u8 _opaque;
};

struct Result022C1220 {
    u8 _opaque;
};

static constexpr u32 kManagerSlotB4EF4 = 0x100B4EF4;

static void storeAndDispatch_022C3B98(Class_022C3B3C* self, u32 value)
{
    PAINTSPLASH_FUNC(0x022C3B98, void, self, value);
    self->field_0x988 = value, gabi::call<void>(0x02260694, self, gabi::call<Result022C1220*>(0x022C1220, gabi::at<Manager022C3B98>(gabi::load<u32>(kManagerSlotB4EF4)), 0u), 0u);
}

VERIFY(0x022C3B98, storeAndDispatch_022C3B98);
