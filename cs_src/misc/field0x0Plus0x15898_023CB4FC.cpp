#include "paintsplash.h"
#include "Class_023CB4FC.h"

static u32* field0x0Plus0x15898_023CB4FC(Class_023CB4FC* self)
{
    PAINTSPLASH_FUNC(0x023CB4FC, u32*, self);
    return gabi::at<u32>(self->field_0x0 + 0x15898);
}

VERIFY(0x023CB4FC, field0x0Plus0x15898_023CB4FC);
