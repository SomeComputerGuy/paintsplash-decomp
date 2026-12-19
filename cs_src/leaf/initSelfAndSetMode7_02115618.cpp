#include "paintsplash.h"
#include "Class_02115618.h"

static void initSelfAndSetMode7_02115618(Class_02115618* self)
{
    PAINTSPLASH_FUNC(0x02115618, void, self);
    gabi::call<void>(0x02114EB8, self);
    self->field_0x8 = 7u;
}

VERIFY(0x02115618, initSelfAndSetMode7_02115618);
