#include "paintsplash.h"
#include "Class_020EB0FC.h"

static u32 updateAfterCall020EB0FC(Class_020EB0FC* self)
{
    PAINTSPLASH_FUNC(0x020EB0FC, u32, self);
    u32 result = gabi::call<u32>(0x020AC944, gabi::at<u8>(gabi::ea(self) + 8u));
    self->field_0x1914 = 0;
    return result;
}

VERIFY(0x020EB0FC, updateAfterCall020EB0FC);
