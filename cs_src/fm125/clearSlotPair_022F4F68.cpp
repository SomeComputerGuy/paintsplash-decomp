#include "paintsplash.h"
#include "Class_022F4F68.h"

static void clearSlotPair_022F4F68(Class_022F4F68* self)
{
    PAINTSPLASH_FUNC(0x022F4F68, void, self);
    u32 base = gabi::ea(self);
    u32 first = base + 0x40u;
    if (first != 0u) {
        u32 slot = first - 4u;
        s32 remaining = 2;
        do {
            slot += 4u;
            u32 value = gabi::load<u32>(slot);
            gabi::call<void>(0x024140A0, value);
            remaining -= 1;
            gabi::store<u32>(slot, 0u);
        } while (remaining != 0);
    }
    self->field_0x48 = 0u;
}

VERIFY(0x022F4F68, clearSlotPair_022F4F68);
