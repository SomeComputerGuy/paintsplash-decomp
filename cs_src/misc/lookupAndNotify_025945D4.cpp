#include "paintsplash.h"
#include "g_globals.h"

struct Resolved025945D4 {
    u8 _opaque;
};

struct Global025945D4 {
    u8 _opaque;
};

struct Notified025945D4 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(Notified025945D4, mField0x14, 0x14);

static void lookupAndNotify_025945D4(Resolved025945D4* self, u32 argument)
{
    PAINTSPLASH_FUNC(0x025945D4, void, self, argument);
    Resolved025945D4* resolved = gabi::call<Resolved025945D4*>(0x0211E564, self);
    Global025945D4* global = gabi::call<Global025945D4*>(0x0265E8E0);
    s32 condition = gabi::call<s32>(0x02658F0C, global, resolved);
    if (condition != 0) {
        gabi::call<void>(0x026618D0, condition, argument);
    }
    Notified025945D4* notified = gabi::call<Notified025945D4*>(0x0211CF98, g_100B5F3C.get());
    notified->mField0x14 = 1;
}

VERIFY(0x025945D4, lookupAndNotify_025945D4);
