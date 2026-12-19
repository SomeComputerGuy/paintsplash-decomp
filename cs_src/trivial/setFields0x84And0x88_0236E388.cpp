#include "paintsplash.h"
#include "Class_0236E388.h"

static void setFields0x84And0x88_0236E388(Class_0236E388* self, f32 first, f32 second)
{
    PAINTSPLASH_FUNC(0x0236E388, void, self, first, second);
    self->field_0x84 = first; self->field_0x88 = second;
}

VERIFY(0x0236E388, setFields0x84And0x88_0236E388);
