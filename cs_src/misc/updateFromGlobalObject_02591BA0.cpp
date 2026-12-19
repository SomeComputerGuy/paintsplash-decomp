#include "paintsplash.h"
#include "g_globals.h"

struct TlsFlagHolder02591BA0 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(TlsFlagHolder02591BA0, mField0x14, 0x14);

struct Self02591BA0 {
    u8 _opaque;
};

static void updateFromGlobalObject_02591BA0(Self02591BA0* self, u32 argument)
{
    PAINTSPLASH_FUNC(0x02591BA0, void, self, argument);
    u32 globalObject = gabi::call<u32>(0x0265E8E0);
    u32 resolved = gabi::call<u32>(0x0211E564, self);
    gabi::call<void>(0x02658FE0, globalObject, resolved, argument);
    TlsFlagHolder02591BA0* tlsObject = gabi::call<TlsFlagHolder02591BA0*>(0x0211CF98, g_100B5F3C.get());
    tlsObject->mField0x14 = 1;
}

VERIFY(0x02591BA0, updateFromGlobalObject_02591BA0);
