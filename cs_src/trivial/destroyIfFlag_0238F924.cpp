#include "paintsplash.h"
#include "Class_0238F924.h"

static void destroyIfFlag_0238F924(Class_0238F924* self, u32 flag)
{
    PAINTSPLASH_FUNC(0x0238F924, void, self, flag);
    if (self != nullptr) {
        gabi::call<void>(0x0237EC1C, (u32)self->field_0x0, 3u);
        if ((flag & 1u) != 0)
            gabi::call<void>(0x0241406C, self);
    }
}

VERIFY(0x0238F924, destroyIfFlag_0238F924);
