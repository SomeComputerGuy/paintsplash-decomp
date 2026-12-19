#include "paintsplash.h"
#include "g_globals.h"

struct Vec3Float0228C168 {
    be<f32> mValues[3];
};

static u32 loadVectorFromGlobal0228C168(u8* self, u32 second)
{
    PAINTSPLASH_FUNC(0x0228C168, u32, self, second);
    u32 initial = gabi::call<u32>(0x0228C124, second, 5u);
    if ((s32)initial == 0)
        return 0;
    u32 global = g_100B5EFC.get();
    u32 source = gabi::load<u32>(global + 0x808Cu);
    if ((s32)source == 0)
        return 0;
    u32 resolved = gabi::call<u32>(0x02285544, initial);
    gabi::Local<Vec3Float0228C168> values;
    gabi::call<void>(0x021D7164, resolved, source + 4u, values.get());
    gabi::store<f32>(gabi::ea(self) + 8u, values->mValues[2]);
    gabi::store<f32>(gabi::ea(self) + 4u, values->mValues[1]);
    gabi::store<f32>(gabi::ea(self), values->mValues[0]);
    return 1;
}

VERIFY(0x0228C168, loadVectorFromGlobal0228C168);
