#include "paintsplash.h"
#include "g_globals.h"

struct Object025DA644 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
    u8 _pad0x60[0x60 - 0x18];
    be<u32> mZero0x60;
    u8 _pad0x8C[0x8C - 0x64];
    u8 mMutex0x8C[4];
};

PAINTSPLASH_OFFSET(Object025DA644, mField0x14, 0x14);
PAINTSPLASH_OFFSET(Object025DA644, mZero0x60, 0x60);
PAINTSPLASH_OFFSET(Object025DA644, mMutex0x8C, 0x8C);

static u32 resetUnderFastMutex_025DA644(Object025DA644* self)
{
    PAINTSPLASH_FUNC(0x025DA644, u32, self);
    gabi::call<void>(0xC0004650u, reinterpret_cast<u8*>(self) + 0x8C);
    self->mZero0x60 = 0;
    gabi::call<void>(0xC0004658u, reinterpret_cast<u8*>(self) + 0x8C);
    u32 result = gabi::call<u32>(0x025D4664u, self, g_10088750.get());
    if (result != 0) {
        gabi::store<u32>(self->mField0x14.get() + 0x9Cu, 5u);
    }
    return result;
}

VERIFY(0x025DA644, resetUnderFastMutex_025DA644);
