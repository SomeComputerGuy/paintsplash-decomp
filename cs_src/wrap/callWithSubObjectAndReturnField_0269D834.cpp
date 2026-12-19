#include "paintsplash.h"
#include "Class_0269D834.h"

static u32 callWithSubObjectAndReturnField_0269D834(Class_0269D834* self)
{
    PAINTSPLASH_FUNC(0x0269D834, u32, self);
    void* subObject = gabi::at<void>(gabi::ea(self) + 0x20);
    gabi::call<void>(0x0269D59C, subObject, self);
    return self->field_0x24.get();
}

VERIFY(0x0269D834, callWithSubObjectAndReturnField_0269D834);
