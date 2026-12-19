#include "paintsplash.h"
#include "Class_02154A00.h"

static void invokeTwice02155224(Class_02154A00* self)
{
    PAINTSPLASH_FUNC(0x02155224, void, self);
    if ((self->field_0x218 | self->field_0x21C) == 0u) return;
    u32 resolved = gabi::call<u32>(0x02414A40, gabi::ea(&self->field_0x218));
    if ((s32)resolved == 0) return;
    gabi::call<void>(0x02134AD0, gabi::call<u32>(0x02414A40, gabi::ea(&self->field_0x218)));
    for (u32 index = 0u; index < 2u; index++) {
        u32 loopResolved = gabi::call<u32>(0x02414A40, gabi::ea(&self->field_0x218));
        loopResolved = gabi::call<u32>(0x02134AD0, loopResolved);
        gabi::call<void>(0x02162E80, loopResolved, index);
    }
}

VERIFY(0x02155224, invokeTwice02155224);
