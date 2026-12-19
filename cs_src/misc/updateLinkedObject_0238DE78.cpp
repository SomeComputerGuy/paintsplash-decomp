#include "paintsplash.h"
#include "Class_0238DE78.h"

static u32 updateLinkedObject_0238DE78(Class_0238DE78* self)
{
    PAINTSPLASH_FUNC(0x0238DE78, u32, self);
    u32 field0x6C = self->field_0x6C;
    gabi::call<void>(0x0238098C, field0x6C);
    u32 linked = self->field_0x78;
    if ((s32)linked == 0) {
        return linked;
    }
    return gabi::call<u32>(0x023585E0, linked);
}

VERIFY(0x0238DE78, updateLinkedObject_0238DE78);
