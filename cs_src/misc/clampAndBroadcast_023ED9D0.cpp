#include "paintsplash.h"
#include "Class_023ED9D0.h"
#include "g_globals.h"

static u32 clampAndBroadcast_023ED9D0(Class_023ED9D0* self, f32 argF1)
{
    PAINTSPLASH_FUNC(0x023ED9D0, u32, self, argF1);
    f32 sum = gabi::fadds_ppc(self->field_0x714.get(), argF1), limit = g_10043354.get();
    gabi::store<f32>(gabi::ea(self) + 0x714u, sum < limit ? sum : limit);
    s32 count = (s32)self->field_0x58.get();
    if (count != 0) {
        f32 fill = g_10043320.get();
        for (s32 i = 0; i < count; i++, count = (s32)self->field_0x58.get()) gabi::store<f32>(gabi::ea(self) + 0x18Cu + (u32)i * 0x48u, fill);
    }
    for (s32 i = 0; count != 0; i++) {
        gabi::call<void>(0x023ECA54, gabi::ea(self), (u32)i, argF1);
        count--;
    }
    return gabi::call<u32>(0x023ED378, gabi::ea(self));
}

VERIFY(0x023ED9D0, clampAndBroadcast_023ED9D0);
