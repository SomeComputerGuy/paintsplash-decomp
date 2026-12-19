#include "paintsplash.h"
#include "Class_1002D0FC.h"

static void updateObject_022A6C68(Class_1002D0FC* self, u32 secondArg)
{
    PAINTSPLASH_FUNC(0x022A6C68, void, self, secondArg);
    gabi::call<void>(0x022A6BA8, self, secondArg);
    gabi::call<void>(0x022AA458, static_cast<u32>(self->field_0x28), secondArg, static_cast<f32>(self->field_0x14));
}

VERIFY(0x022A6C68, updateObject_022A6C68);
