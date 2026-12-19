#include "paintsplash.h"
#include "Class_02250A70.h"

static void freeArrayElements_02250A70(Class_02250A70* self, u32 flag)
{
    PAINTSPLASH_FUNC(0x02250A70, void, self, flag);
    if (self == nullptr) {
        return;
    }
    gabi::call<void>(0x022509B8, self);
    for (u32 i = 0; i < self->field_0x4; i++) {
        u32 element = gabi::load<u32>((u32)self->field_0x0 + i * 4u);
        gabi::call<void>(0x0241406C, element);
    }
    gabi::call<void>(0x024140A0, (u32)self->field_0x0);
    if ((flag & 1u) != 0) {
        gabi::call<void>(0x0241406C, self);
    }
}

VERIFY(0x02250A70, freeArrayElements_02250A70);
