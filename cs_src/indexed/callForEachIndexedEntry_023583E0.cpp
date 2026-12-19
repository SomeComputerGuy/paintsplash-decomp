#include "paintsplash.h"
#include "Class_023583D0.h"

static void callForEachIndexedEntry_023583E0(Class_023583D0* self)
{
    PAINTSPLASH_FUNC(0x023583E0, void, self);
    u32 offset = 0;
    for (u32 index = 0; (s32)index < (s32)self->field_0x4; ++index) {
        gabi::call<void>(0x023519B8, (u32)self->field_0x0 + offset);
        offset += 0x100;
    }
}

VERIFY(0x023583E0, callForEachIndexedEntry_023583E0);
