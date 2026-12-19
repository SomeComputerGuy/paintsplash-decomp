#include "paintsplash.h"
#include "Class_021D1D20.h"

static void shuffleFieldsAndCall021DE844_021DEA64(Class_021D1D20* self)
{
    PAINTSPLASH_FUNC(0x021DEA64, void, self);
    self->field_0x12C = self->field_0x120; self->field_0x124 = self->field_0x118; self->field_0x128 = self->field_0x11C;
    gabi::call<void>(0x021DE844, self);
}

VERIFY(0x021DEA64, shuffleFieldsAndCall021DE844_021DEA64);
