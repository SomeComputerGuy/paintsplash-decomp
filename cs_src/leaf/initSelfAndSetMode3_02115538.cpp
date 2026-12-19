#include "paintsplash.h"
#include "Class_02115538.h"

static void initSelfAndSetMode3_02115538(Class_02115538* self)
{
    PAINTSPLASH_FUNC(0x02115538, void, self);
    gabi::call<void>(0x02114EB8, self);
    self->field_0x8 = 3u;
}

VERIFY(0x02115538, initSelfAndSetMode3_02115538);
