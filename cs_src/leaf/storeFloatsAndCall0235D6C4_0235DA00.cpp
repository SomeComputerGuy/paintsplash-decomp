#include "paintsplash.h"
#include "Class_0235DA00.h"

static void storeFloatsAndCall0235D6C4_0235DA00(Class_0235DA00* self, f32 valueF1, f32 valueF2, f32 valueF3, f32 valueF4, f32 valueF5, f32 valueF6)
{
    PAINTSPLASH_FUNC(0x0235DA00, void, self, valueF1, valueF2, valueF3, valueF4, valueF5, valueF6);
    self->field_0xC = valueF2, self->field_0x10 = valueF3, self->field_0x8 = valueF1, self->field_0x0 = valueF5, self->field_0x14 = valueF4, self->field_0x4 = valueF6;
    gabi::call<void>(0x0235D6C4, self);
}

VERIFY(0x0235DA00, storeFloatsAndCall0235D6C4_0235DA00);
