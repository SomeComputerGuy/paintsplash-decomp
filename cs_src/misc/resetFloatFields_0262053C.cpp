#include "paintsplash.h"
#include "Class_02620624.h"
#include "g_globals.h"

static u32 resetFloatFields_0262053C(Class_02620624* self)
{
    PAINTSPLASH_FUNC(0x0262053C, u32, self);
    f32 first;
    u32 result;
    result = gabi::call<u32>(0x02631824, gabi::at<void>(self->field_0x54), 0x10090FF0u), first = g_100908DC.get();
    if (self->field_0x160_f32 != first) {
        f32 extra = self->field_0x164_f32, second = g_10090FEC.get();
        self->field_0x168 = 4, self->field_0x154_f32 = first, self->field_0x15C_f32 = extra, self->field_0x158_f32 = second, self->field_0x160_f32 = first;
    }
    return result;
}

VERIFY(0x0262053C, resetFloatFields_0262053C);
