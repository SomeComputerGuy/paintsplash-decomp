#include "paintsplash.h"
#include "g_globals.h"

struct Resolved0259456C {
    u8 _opaque;
};

struct Global0259456C {
    u8 _opaque;
};

struct Notified0259456C {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(Notified0259456C, mField0x14, 0x14);

static void lookupAndNotify_0259456C(Resolved0259456C* self, u32 argument)
{
    PAINTSPLASH_FUNC(0x0259456C, void, self, argument);
    Resolved0259456C* resolved = gabi::call<Resolved0259456C*>(0x0211E564, self);
    Global0259456C* global = gabi::call<Global0259456C*>(0x0265E8E0);
    s32 condition = gabi::call<s32>(0x02658F0C, global, resolved);
    if (condition != 0) {
        gabi::call<void>(0x026618AC, condition, argument);
    }
    Notified0259456C* notified = gabi::call<Notified0259456C*>(0x0211CF98, g_100B5F3C.get());
    notified->mField0x14 = 1;
}

VERIFY(0x0259456C, lookupAndNotify_0259456C);
