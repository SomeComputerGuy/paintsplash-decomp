#include "paintsplash.h"
#include "Class_0263E758.h"

struct Source0263E758 {
    be<u32> mField0x0;
    be<u32> mField0x4;
    be<u32> mField0x8;
};

PAINTSPLASH_OFFSET(Source0263E758, mField0x0, 0x0);
PAINTSPLASH_OFFSET(Source0263E758, mField0x4, 0x4);
PAINTSPLASH_OFFSET(Source0263E758, mField0x8, 0x8);

static void storeFieldsAt0x144_0263E758(Class_0263E758* self, u32 field0x144Value, Source0263E758* source, u32 field0x154Value, u8 byte0x158Value)
{
    PAINTSPLASH_FUNC(0x0263E758, void, self, field0x144Value, source, field0x154Value, byte0x158Value);
    u32 sourceField0x8 = source->mField0x8;
    self->field_0x148 = source->mField0x0, self->field_0x14C = source->mField0x4, self->field_0x144 = field0x144Value, self->field_0x150 = sourceField0x8, self->field_0x154 = field0x154Value, self->field_0x158 = byte0x158Value;
}

VERIFY(0x0263E758, storeFieldsAt0x144_0263E758);
