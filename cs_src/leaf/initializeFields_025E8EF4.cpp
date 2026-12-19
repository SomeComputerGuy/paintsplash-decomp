#include "paintsplash.h"
#include "Class_025E8EF4.h"

static void initializeFields_025E8EF4(Class_025E8EF4* self)
{
    PAINTSPLASH_FUNC(0x025E8EF4, void, self);
    self->field_0x8 = 3u, self->field_0x10 = 0u;
}

VERIFY(0x025E8EF4, initializeFields_025E8EF4);
