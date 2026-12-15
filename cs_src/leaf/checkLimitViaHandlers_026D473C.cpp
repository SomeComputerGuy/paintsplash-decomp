#include "paintsplash.h"

struct Targets026D473C {
    u8 _pad0x24[0x24];
    gfn mFunc0x24;
    u8 _pad0x28[4];
    gfn mFunc0x2C;
};

struct Sub026D473C {
    u8 _opaque;
};

struct Self026D473C {
    u8 _pad0x2CC[0x2CC];
    gptr<Targets026D473C> mTargets0x2CC;
};

PAINTSPLASH_OFFSET(Targets026D473C, mFunc0x24, 0x24);
PAINTSPLASH_OFFSET(Targets026D473C, mFunc0x2C, 0x2C);
PAINTSPLASH_OFFSET(Self026D473C, mTargets0x2CC, 0x2CC);

static u32 checkLimitViaHandlers_026D473C(Self026D473C* self, u32 second, u32 limit)
{
    PAINTSPLASH_FUNC(0x026D473C, u32, self, second, limit);
    Sub026D473C* sub0x2D0 = gabi::at<Sub026D473C>(gabi::ea(self) + 0x2D0u);
    u32 first = gabi::call<u32>(0x026D46E0, sub0x2D0);
    u32 secondResult = gabi::call<u32>(0x026D4708, sub0x2D0);
    if ((s32)first == -1) return 0u;
    if (limit < secondResult) return 0u;
    gabi::call_ptr<void>(self->mTargets0x2CC->mFunc0x24.get(), self);
    Sub026D473C* sub0x314 = gabi::at<Sub026D473C>(gabi::ea(self) + 0x314u);
    gabi::call<void>(0x026D4424, sub0x314, first, 0u);
    u32 third = gabi::call<u32>(0x026D3E00, sub0x314, second, secondResult);
    if (third != secondResult) return 0u;
    gabi::call_ptr<void>(self->mTargets0x2CC->mFunc0x2C.get(), self);
    gabi::call<void>(0x026D4730, sub0x2D0, second);
    return 1u;
}

VERIFY(0x026D473C, checkLimitViaHandlers_026D473C);
