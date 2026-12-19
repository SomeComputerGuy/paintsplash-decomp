#include "paintsplash.h"
#include "Class_021D1D20.h"

static void initializeFields_021DE408(Class_021D1D20* self)
{
    PAINTSPLASH_FUNC(0x021DE408, void, self);
    u32 base = gabi::ea(self);
    (self->field_0x5A90 = 0, self->field_0x44C8_u16 = 0xFFFE, self->field_0x5A44 = base + 0x5544,
     self->field_0x5A48 = 8, self->field_0x5A60 = 8, self->field_0x5A8C = 8, self->field_0x5A58 = 0,
     self->field_0x44B8_u16 = 0xFFFE, self->field_0x5A88 = base + 0x5A68, self->field_0x5A64 = 0,
     self->field_0x5A54 = 0x10, self->field_0x5A50 = base + 0x5684, self->field_0x5A4C = 0,
     self->field_0x5534 = 0, self->field_0x5A5C = base + 0x5904);
}

VERIFY(0x021DE408, initializeFields_021DE408);
