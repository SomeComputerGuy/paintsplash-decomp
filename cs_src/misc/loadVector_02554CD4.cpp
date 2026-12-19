#include "paintsplash.h"
#include "Class_02554CD4.h"
#include "g_globals.h"

struct Source02554CD4 {
    u8 _pad0x1C[0x1C];
    be<f32> mField0x1C;
    be<f32> mNext0x1C;
    be<f32> mField0x24;
};

static void loadVector02554CD4(Class_02554CD4* self, u8* argument)
{
    PAINTSPLASH_FUNC(0x02554CD4, void, self, argument);
    u32 queryResult = gabi::call<u32>(0x0211CF98, g_100B5F3C.get()), result = (gabi::store<u32>(queryResult + 0x14u, 1u), gabi::call<u32>(0x0228C430, gabi::at<u8>(gabi::call<u32>(0x0211E564, argument))));
    f32 values[3] = {(s32)result != 0 ? gabi::load<f32>(result + 32u) : g_10077ED8.get(), (s32)result != 0 ? gabi::load<f32>(result + 36u) : g_10077ED8.get(), (s32)result != 0 ? gabi::load<f32>(result + 28u) : g_10077ED8.get()};
    self->field_0x4 = values[0], self->field_0x8 = values[1], self->field_0x0 = values[2];
}

VERIFY(0x02554CD4, loadVector02554CD4);
