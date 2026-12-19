#include "paintsplash.h"
#include "Class_02621248.h"

static void callWithField0x58Twice_02621248(Class_02621248* self)
{
    PAINTSPLASH_FUNC(0x02621248, void, self);
    gabi::call<void>(0x0242CC64, self->field_0x58.get());
    gabi::call<void>(0x0242660C, self->field_0x58.get());
}

VERIFY(0x02621248, callWithField0x58Twice_02621248);
