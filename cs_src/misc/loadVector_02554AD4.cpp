#include "paintsplash.h"
#include "Class_02554AD4.h"
#include "g_globals.h"

struct Source02554AD4 {
    u8 _pad0x4[0x4];
    be<f32> mField0x4;
    be<f32> mNext0x4;
    be<f32> mField0xC;
};

static void loadVector02554AD4(Class_02554AD4* self, u8* argument)
{
    PAINTSPLASH_FUNC(0x02554AD4, void, self, argument);
    u32 queryResult = gabi::call<u32>(0x0211CF98, g_100B5F3C.get()), result = (gabi::store<u32>(queryResult + 0x14u, 1u), gabi::call<u32>(0x0228C654, gabi::at<u8>(gabi::call<u32>(0x0211E564, argument))));
    f32 values[3] = {(s32)result != 0 ? gabi::load<f32>(result + 8u) : g_10077ED8.get(), (s32)result != 0 ? gabi::load<f32>(result + 12u) : g_10077ED8.get(), (s32)result != 0 ? gabi::load<f32>(result + 4u) : g_10077ED8.get()};
    self->field_0x4 = values[0], self->field_0x8 = values[1], self->field_0x0 = values[2];
}

VERIFY(0x02554AD4, loadVector02554AD4);
