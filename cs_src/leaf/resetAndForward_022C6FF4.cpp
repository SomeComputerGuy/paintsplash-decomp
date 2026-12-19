#include "paintsplash.h"
#include "Class_022C54F0.h"

static void resetAndForward_022C6FF4(Class_022C54F0* self)
{
    PAINTSPLASH_FUNC(0x022C6FF4, void, self);
    self->field_0x85 = 0; self->field_0x80 = 0; self->field_0x84 = 0;
    gabi::call<void>(0x022C6454, self, 0x80u, 0x80u);
}

VERIFY(0x022C6FF4, resetAndForward_022C6FF4);
