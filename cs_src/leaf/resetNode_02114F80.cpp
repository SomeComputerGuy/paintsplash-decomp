#include "paintsplash.h"
#include "Class_02115570.h"

static void resetNode_02114F80(Class_02115570* self)
{
    PAINTSPLASH_FUNC(0x02114F80, void, self);
    if (self->mState0x8.get() != 4u) {
        gabi::call<void>(0x02114EB8, self);
        u32 value = gabi::call<u32>(0x0211E43C, 0u);
        self->field_0x0 = value;
        gabi::call<void>(0x0211E4A0, self->field_0x0.get(), gabi::at<u8>(0x100161D4u));
    }
}

VERIFY(0x02114F80, resetNode_02114F80);
