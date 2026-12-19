#include "paintsplash.h"
#include "Class_0209ABA8.h"

static u32 checkReady_0209ABA8(Class_0209ABA8* self)
{
    PAINTSPLASH_FUNC(0x0209ABA8, u32, self);
    if (self->field_0x6B.get() == 0) {
        return 0;
    }
    if (gabi::call<s32>(0x020FE310, reinterpret_cast<u8*>(self) + 0x40) == 0) {
        return 0;
    }
    return self->field_0x88.get() == 0 ? 1u : 0u;
}

VERIFY(0x0209ABA8, checkReady_0209ABA8);
