#include "paintsplash.h"
#include "Class_0223C580.h"

static void storeFloatsAndTag_0223C580(Class_0223C580* self, f32 first, f32 second, f32 third)
{
    PAINTSPLASH_FUNC(0x0223C580, void, self, first, second, third);
    self->field_0x4 = first, self->field_0x0 = 3u, self->field_0x8 = second, self->field_0xC = third;
}

VERIFY(0x0223C580, storeFloatsAndTag_0223C580);
