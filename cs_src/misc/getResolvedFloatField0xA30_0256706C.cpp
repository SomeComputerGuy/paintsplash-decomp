#include "paintsplash.h"
#include "g_globals.h"

struct Self0256706C {
    u8 _pad0x18[0x18];
};

struct ActiveObject0256706C {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(ActiveObject0256706C, mField0x14, 0x14);

struct Resolved0256706C {
    u8 _pad0xA30[0xA30];
    be<f32> mField0xA30;
};

PAINTSPLASH_OFFSET(Resolved0256706C, mField0xA30, 0xA30);

static f32 getResolvedFloatField0xA30_0256706C(Self0256706C* self)
{
    PAINTSPLASH_FUNC(0x0256706C, f32, self);
    auto* activeObject0256706C = gabi::at<ActiveObject0256706C>(gabi::call<u32>(0x0211CF98, g_100B5F3C.get()));
    activeObject0256706C->mField0x14 = 1;
    auto* resolved0256706C = gabi::at<Resolved0256706C>(gabi::call<u32>(0x0226DBCC, self));
    return resolved0256706C->mField0xA30;
}

VERIFY(0x0256706C, getResolvedFloatField0xA30_0256706C);
