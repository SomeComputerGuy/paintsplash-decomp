#include "paintsplash.h"
#include "g_globals.h"

struct Resolved02594450 {
    u8 _opaque;
};

struct Global02594450 {
    u8 _opaque;
};

struct Notified02594450 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(Notified02594450, mField0x14, 0x14);

static void lookupAndNotify_02594450(Resolved02594450* self, u32 argument)
{
    PAINTSPLASH_FUNC(0x02594450, void, self, argument);
    Resolved02594450* resolved = gabi::call<Resolved02594450*>(0x0211E564, self);
    Global02594450* global = gabi::call<Global02594450*>(0x0265E8E0);
    s32 condition = gabi::call<s32>(0x02658F0C, global, resolved);
    if (condition != 0) {
        gabi::call<void>(0x02661888, condition, argument);
    }
    Notified02594450* notified = gabi::call<Notified02594450*>(0x0211CF98, g_100B5F3C.get());
    notified->mField0x14 = 1;
}

VERIFY(0x02594450, lookupAndNotify_02594450);
