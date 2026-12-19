#include "paintsplash.h"
#include "Class_02115500.h"

static void initSelfAndSetMode2_02115500(Class_02115500* self)
{
    PAINTSPLASH_FUNC(0x02115500, void, self);
    gabi::call<void>(0x02114EB8, self);
    self->field_0x8 = 2u;
}

VERIFY(0x02115500, initSelfAndSetMode2_02115500);
