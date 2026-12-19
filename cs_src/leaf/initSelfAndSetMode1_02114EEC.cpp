#include "paintsplash.h"
#include "Class_02114EEC.h"

static void initSelfAndSetMode1_02114EEC(Class_02114EEC* self)
{
    PAINTSPLASH_FUNC(0x02114EEC, void, self);
    gabi::call<void>(0x02114EB8, self);
    self->field_0x8 = 1u;
}

VERIFY(0x02114EEC, initSelfAndSetMode1_02114EEC);
