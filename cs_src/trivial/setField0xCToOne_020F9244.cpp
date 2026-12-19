#include "paintsplash.h"
#include "Class_020F9244.h"

static void setField0xCToOne_020F9244(Class_020F9244* self)
{
    PAINTSPLASH_FUNC(0x020F9244, void, self);
    self->field_0xC = 1;
}

VERIFY(0x020F9244, setField0xCToOne_020F9244);
