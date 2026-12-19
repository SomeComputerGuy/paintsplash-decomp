#include "paintsplash.h"
#include "Class_026B9B94.h"

static void setAttribBuffer026B9B94(Class_026B9B94* self, u32 index, u32 stride, u32 size)
{
    PAINTSPLASH_FUNC(0x026B9B94, void, self, index, stride, size);
    gabi::call<void>(0xC0004FB8, index, stride, size, self->field_0xC.get());
}

VERIFY(0x026B9B94, setAttribBuffer026B9B94);
