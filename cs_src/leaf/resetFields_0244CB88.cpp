#include "paintsplash.h"
#include "Class_0244CB88.h"

static void resetFields_0244CB88(Class_0244CB88* self)
{
    PAINTSPLASH_FUNC(0x0244CB88, void, self);
    u32 value = self->field_0x4;
    if (value != 0u)
        gabi::call<void>(0x0241406Cu, value);
    self->field_0x4 = self->field_0x8 = self->field_0xC = 0u;
}

VERIFY(0x0244CB88, resetFields_0244CB88);
