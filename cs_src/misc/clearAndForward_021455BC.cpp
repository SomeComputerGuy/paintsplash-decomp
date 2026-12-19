#include "paintsplash.h"
#include "Class_021455BC.h"
#include "g_globals.h"

static void clearAndForward_021455BC(Class_021455BC* self)
{
    PAINTSPLASH_FUNC(0x021455BC, void, self);
    if (self->field_0x1 != 0) {
        if ((u32)self->mTarget0x1EC != 0u && gabi::load<u32>((u32)self->mTarget0x1EC + 8u) == (u32)self->mLimit0x1F0) {
            gabi::call<void>(0x02230048, g_100B5F28.get(), (u32)self->mTarget0x1EC);
        }
        self->mTarget0x1EC = 0u, gabi::call<void>(0x02130294, self);
    }
}

VERIFY(0x021455BC, clearAndForward_021455BC);
