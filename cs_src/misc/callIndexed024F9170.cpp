#include "paintsplash.h"
#include "g_globals.h"

struct Opaque024F9170 {
    u8 _opaque;
};

struct Target024F9170 {
    u8 _pad0x125C[0x125C];
    be<s32> mIndex0x125C;
};

PAINTSPLASH_OFFSET(Target024F9170, mIndex0x125C, 0x125C);

struct Flagged024F9170 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(Flagged024F9170, mField0x14, 0x14);

static void callIndexed_024F9170(Opaque024F9170* self)
{
    PAINTSPLASH_FUNC(0x024F9170, void, self);
    Target024F9170* target = gabi::call<Target024F9170*>(0x021348B0, gabi::call<Target024F9170*>(0x02414A40, self));
    target = gabi::call<Target024F9170*>(0x021B5718, target);
    s32 rawIndex = target->mIndex0x125C;
    u32 index = rawIndex < 10 ? (u32)rawIndex : 9u;
    u32 argument = *gabi::at<be<u32>>(gabi::ea(target) + 0x11ECu + ((index << 2) & ~3u));
    gabi::call<void>(0x02145388, target, argument);
    Flagged024F9170* flagged = gabi::call<Flagged024F9170*>(0x0211CF98, g_100B5F3C.get());
    flagged->mField0x14 = 1;
}

VERIFY(0x024F9170, callIndexed_024F9170);
