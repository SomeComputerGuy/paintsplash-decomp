#include "paintsplash.h"
#include "g_globals.h"

struct CallbackArray020FDD70 {
    u8 _pad0x4[0x4];
    be<u32> mEntries[256];
};

PAINTSPLASH_OFFSET(CallbackArray020FDD70, mEntries, 0x4);

static void callFunctionPointers_020FDD70(CallbackArray020FDD70* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x020FDD70, void, self, flags);
    if (!self)
        return;
    for (u32 index = 0; index < 256; index++) {
        u32 entry = self->mEntries[index].get();
        if (entry)
            gabi::call_ptr<void>(g_100B3338.get(), entry);
    }
    if (flags & 1u)
        gabi::call<void>(0x0241406C, self);
}

VERIFY(0x020FDD70, callFunctionPointers_020FDD70);
