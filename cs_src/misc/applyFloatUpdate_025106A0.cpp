#include "paintsplash.h"

struct Object025106A0 {
    u8 _opaque;
};

static void applyFloatUpdate_025106A0(Object025106A0* self, u32 arg4, f32 value)
{
    PAINTSPLASH_FUNC(0x025106A0, void, self, arg4, value);
    f32 current =
        gabi::call<f32>(0x0225C4EC, self);
    f32 wrapped =
        gabi::call<f32>(0x02413A18, gabi::fadds_ppc(current, value));
    gabi::call<void>(0x022634A0, self, arg4, wrapped);
    u32 state =
        gabi::call<u32>(0x02264E6C, self);
    if (state == 4u || state == 6u || state == 9u) {
        f32 currentAgain =
            gabi::call<f32>(0x0225C4F4, self);
        f32 wrappedAgain =
            gabi::call<f32>(0x02413A18, gabi::fadds_ppc(currentAgain, value));
        gabi::call<void>(0x022631FC, self, wrappedAgain);
    }
}

VERIFY(0x025106A0, applyFloatUpdate_025106A0);
