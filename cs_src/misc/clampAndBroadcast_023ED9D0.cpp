#include "paintsplash.h"

static u32 clampAndBroadcast_023ED9D0(u32 self, f32 argF1)
{
    PAINTSPLASH_FUNC(0x023ED9D0, u32, self, argF1);
    f32 sum = gabi::fadds_ppc(gabi::load<f32>(self + 0x714u), argF1), limit = gabi::load<f32>(0x10043354u);
    gabi::store<f32>(self + 0x714u, sum < limit ? sum : limit);
    s32 count = (s32)gabi::load<u32>(self + 0x58u);
    if (count != 0) {
        f32 fill = gabi::load<f32>(0x10043320u);
        for (s32 i = 0; i < count; i++, count = (s32)gabi::load<u32>(self + 0x58u)) gabi::store<f32>(self + 0x18Cu + (u32)i * 0x48u, fill);
    }
    for (s32 i = 0; count != 0; i++) {
        gabi::call<void>(0x023ECA54, self, (u32)i, argF1);
        count--;
    }
    return gabi::call<u32>(0x023ED378, self);
}

VERIFY(0x023ED9D0, clampAndBroadcast_023ED9D0);
