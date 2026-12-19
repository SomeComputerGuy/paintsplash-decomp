#include "paintsplash.h"
#include "Class_02715C8C.h"

static void initializeSoundVoice02715C8C(Class_02715C8C* self)
{
    PAINTSPLASH_FUNC(0x02715C8C, void, self);
    self->field_0x34 = 0,
    self->field_0x40 = 0,
    self->field_0x50 = 0,
    self->field_0x3C = 0,
    self->field_0x4C = 0,
    self->field_0xC = 0,
    self->field_0x4E = 0,
    self->field_0x48 = 0,
    self->field_0x30 = 0,
    self->field_0x38 = 0,
    self->field_0x8 = 0,
    self->field_0x44 = 0;
    gabi::call<void>(0x0274DF3C, gabi::ea(self) + 0x54u, 9u);
    self->field_0x78 = 0,
    self->field_0x7C = 0;
}

VERIFY(0x02715C8C, initializeSoundVoice02715C8C);
