#include "paintsplash.h"
#include "Class_02609BF8.h"

static void setField0x18ToOne_02609BF8(Class_02609BF8* self)
{
    PAINTSPLASH_FUNC(0x02609BF8, void, self);
    self->field_0x18 = 1;
}

VERIFY(0x02609BF8, setField0x18ToOne_02609BF8);
