#include "paintsplash.h"
#include "Class_021D1D20.h"

static void copyWord_021DE700(Class_021D1D20* self)
{
    PAINTSPLASH_FUNC(0x021DE700, void, self);
    self->field_0x44E8 = self->field_0x418C;
}

VERIFY(0x021DE700, copyWord_021DE700);
