#include "paintsplash.h"
#include "Class_1008FF0C.h"
#include "g_globals.h"

static u32 resetFloatFields_02610BE4(Class_1008FF0C* self)
{
    PAINTSPLASH_FUNC(0x02610BE4, u32, self);
    f32 first;
    u32 result;
    result = gabi::call<u32>(0x02631824, gabi::at<void>(self->field_0x54), 0x1008F9B0u), first = g_1008F000.get();
    if (self->field_0x13C_f32 != first) {
        f32 extra = self->field_0x140_f32, second = g_1008F9AC.get();
        self->field_0x144 = 4, self->field_0x130_f32 = first, self->field_0x138_f32 = extra, self->field_0x134_f32 = second, self->field_0x13C_f32 = first;
    }
    return result;
}

VERIFY(0x02610BE4, resetFloatFields_02610BE4);
