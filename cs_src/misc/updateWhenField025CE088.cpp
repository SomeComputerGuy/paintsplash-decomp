#include "paintsplash.h"
#include "Class_10088290.h"

static void updateWhenField025CE088(Class_10088290* self, u32 argR4, f32 floatValue)
{
    PAINTSPLASH_FUNC(0x025CE088, void, self, argR4, floatValue);
    if ((s32)gabi::call<u32>(0x025D8B7C, self) != 0)
        return;
    if (self->field_0x72 == 0u) {
        gabi::call<void>(0x025DA5B4, self, argR4, floatValue);
        return;
    }
    if (self->field_0x5C != argR4)
        return;
    gabi::call<void>(0x025CDD24, self, floatValue);
    gabi::call<void>(0x025D9DD4, self);
}

VERIFY(0x025CE088, updateWhenField025CE088);
