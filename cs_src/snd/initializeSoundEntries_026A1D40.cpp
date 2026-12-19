#include "paintsplash.h"
#include "Class_100A008C.h"

static void initializeSoundEntries026A1D40(Class_100A008C* self)
{
    PAINTSPLASH_FUNC(0x026A1D40, void, self);
    self->field_0x50 = self->field_0x50.get() | 8u;
    u32 remaining = self->field_0x40.get(),
        current = self->field_0x2C.get();
    if ((s32)remaining == 0) {
        return;
    }
    u32 offset = 0;
    do {
        gabi::call<void>(0x026A187C, self->field_0x48.get() + offset, current, 0u);
        remaining--,
        offset += 0x18u,
        current += 0x30u;
    } while (remaining != 0);
}

VERIFY(0x026A1D40, initializeSoundEntries026A1D40);
