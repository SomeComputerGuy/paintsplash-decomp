#include "paintsplash.h"
#include "Class_022B6830.h"
#include "g_globals.h"

static void applyToAllChildren022B6830(Class_022B6830* self, u32 argR4, u32 argR5)
{
    PAINTSPLASH_FUNC(0x022B6830, void, self, argR4, argR5);
    gabi::call<void>(0x022ED054, self->field_0x88.get(), argR4, argR5);
    gabi::call<void>(0x02323854, self->field_0x74.get(), argR4, argR5);
    gabi::call<void>(0x0225165C, self->field_0x8C + 12u, argR4, argR5);
    gabi::call<void>(0x0225165C, self->field_0x90 + 12u, argR4, argR5);
    gabi::call<void>(0x022C9DFC, self->field_0x98.get(), argR4, argR5);
    gabi::call<void>(0x022C910C, self->field_0x9C.get(), argR4, argR5);
    gabi::call<void>(0x022DD4D0, self->field_0x94.get(), argR4, argR5);
    gabi::call<void>(0x022C6F2C, self->field_0xA0.get(), argR4, argR5);
    gabi::call<void>(0x02245F98, self->field_0xA4.get(), argR4, argR5);
    gabi::call<void>(0x022906CC, self->field_0x84.get(), argR4, argR5);
    if ((argR5 & 8u) != 0) {
        f32 global = g_1002F1EC.get();
        if (argR4 == 0) {
            gabi::call<void>(0x025A401C, global);
        } else {
            gabi::call<void>(0x025A4010, global);
        }
    }
}

VERIFY(0x022B6830, applyToAllChildren022B6830);
