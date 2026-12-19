#include "paintsplash.h"
#include "Class_021155A8.h"

static void initSelfAndSetMode5_021155A8(Class_021155A8* self)
{
    PAINTSPLASH_FUNC(0x021155A8, void, self);
    gabi::call<void>(0x02114EB8, self);
    self->field_0x8 = 5u;
}

VERIFY(0x021155A8, initSelfAndSetMode5_021155A8);
