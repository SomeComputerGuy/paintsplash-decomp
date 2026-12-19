#include "paintsplash.h"
#include "Class_025DA644.h"
#include "g_globals.h"

static u32 resetUnderFastMutex_025DA644(Class_025DA644* self)
{
    PAINTSPLASH_FUNC(0x025DA644, u32, self);
    gabi::call<void>(0xC0004650u, reinterpret_cast<u8*>(self) + 0x8C);
    self->field_0x60 = 0;
    gabi::call<void>(0xC0004658u, reinterpret_cast<u8*>(self) + 0x8C);
    u32 result = gabi::call<u32>(0x025D4664u, self, g_10088750.get());
    if (result != 0) {
        gabi::store<u32>(self->field_0x14.get() + 0x9Cu, 5u);
    }
    return result;
}

VERIFY(0x025DA644, resetUnderFastMutex_025DA644);
