#include "paintsplash.h"
#include "g_globals.h"

struct Self0231A140 {
    u8 _pad0x974[0x974];
    gptr<struct Table0231A140> mTable0x974;
};

struct Table0231A140 {
    u8 _pad0x10C[0x10C];
    be<u32> mFunc0x10C;
};

PAINTSPLASH_OFFSET(Self0231A140, mTable0x974, 0x974);
PAINTSPLASH_OFFSET(Table0231A140, mFunc0x10C, 0x10C);

static void callHandlerWithFloat_0231A140(u32 unused, Self0231A140* self)
{
    PAINTSPLASH_FUNC(0x0231A140, void, unused, self);
    u32 fn = (u32)self->mTable0x974->mFunc0x10C;
    gabi::call_ptr<void>(fn, self, 0x1003730Cu, 0u, 0u);
    gabi::call<void>(0x02263498, self, g_10037240.get());
    gabi::call<void>(0x023177D8, self);
    gabi::call<void>(0x02317918, self, 1u);
}

VERIFY(0x0231A140, callHandlerWithFloat_0231A140);
