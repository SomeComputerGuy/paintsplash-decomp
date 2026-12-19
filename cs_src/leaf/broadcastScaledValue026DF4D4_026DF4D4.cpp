#include "paintsplash.h"
#include "Class_026DF4D4.h"
#include "g_globals.h"

static void broadcastScaledValue026DF4D4(Class_026DF4D4* self)
{
    PAINTSPLASH_FUNC(0x026DF4D4, void, self);
    u32 flagWord = g_100D2600.get(); f32 factor = self->mFactor0x388.get();
    if (flagWord == 0u) {
        g_100D2600 = 1u;
        gabi::call<void>(0x026DABF0, 0x100D1D10u);
        gabi::call<void>(0x0274626C, 0x100CE4ECu);
    }
    f32 transformScale = gabi::call<f32>(0x026DF404, 0x100D1D10u);
    f32 scaled = gabi::fmuls_ppc(factor, transformScale);
    if ((s32)self->mCount0x368.get() > 0) {
        u32 index = 0u;
        do {
            gabi::store<f32>(gabi::ea(self) + 8u + index * 0x1B4u, scaled);
            index += 1u;
        } while ((s32)index < (s32)self->mCount0x368.get());
    }
}

VERIFY(0x026DF4D4, broadcastScaledValue026DF4D4);
