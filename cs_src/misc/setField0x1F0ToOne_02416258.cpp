#include "paintsplash.h"
#include "Class_024159EC.h"

static void setField0x1F0ToOne_02416258(Class_024159EC* self)
{
    PAINTSPLASH_FUNC(0x02416258, void, self);
    self->field_0x1F0 = 1u;
}

VERIFY(0x02416258, setField0x1F0ToOne_02416258);
