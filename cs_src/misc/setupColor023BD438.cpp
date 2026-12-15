#include "paintsplash.h"

struct Empty023BD438 {
    u8 mField0x0;
};

struct Ctx023BD438 {
    u8 _pad0x18[0x18];
    be<u32> mField0x18;
};

struct Arg023BD438 {
    u8 _pad0x180[0x180];
    gptr<Empty023BD438> mField0x180;
    u8 _pad0x184[0x1A4 - 0x184];
    gptr<Ctx023BD438> mCtx0x1A4;
};

struct FlagObj023BD438;

struct InnerPtr023BD438 {
    gptr<FlagObj023BD438> mFlagObj0x0;
};

struct Mid023BD438 {
    u8 _pad0x5C[0x5C];
    gptr<InnerPtr023BD438> mInner0x5C;
};

struct FlagObj023BD438 {
    u8 _pad0x34[0x34];
    be<u8> mFlag0x34;
};

struct Self023BD438 {
    u8 _pad0x8[0x8];
    gptr<Mid023BD438> mMid0x8;
};

PAINTSPLASH_OFFSET(Arg023BD438, mField0x180, 0x180);
PAINTSPLASH_OFFSET(Arg023BD438, mCtx0x1A4, 0x1A4);
PAINTSPLASH_OFFSET(Mid023BD438, mInner0x5C, 0x5C);
PAINTSPLASH_OFFSET(InnerPtr023BD438, mFlagObj0x0, 0x0);
PAINTSPLASH_OFFSET(FlagObj023BD438, mFlag0x34, 0x34);
PAINTSPLASH_OFFSET(Self023BD438, mMid0x8, 0x8);
PAINTSPLASH_OFFSET(Ctx023BD438, mField0x18, 0x18);

static constexpr u32 globalSlot023BD438 = 0x100B5EC8u;

static void setupColor023BD438(Self023BD438* self, Arg023BD438* arg)
{
    PAINTSPLASH_FUNC(0x023BD438, void, self, arg);
    if (self->mMid0x8->mInner0x5C->mFlagObj0x0 == nullptr) {
        return;
    }
    FlagObj023BD438* inner = self->mMid0x8->mInner0x5C->mFlagObj0x0.get();
    if (inner->mFlag0x34 == 0) {
        return;
    }
    u32 global = gabi::load<u32>(globalSlot023BD438);
    gabi::call<void>(0x02385AECu, global);
    gabi::call<void>(0x02375A24u, arg);
    gabi::call<void>(0x0237CF98u, arg->mField0x180.get());
    gabi::call<void>(0xC0005158u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u);
    gabi::call<void>(0xC0004FE8u, 0xCCu, 0u, 0u, 0u);
    Ctx023BD438* ctx = arg->mCtx0x1A4.get();
    gabi::call<void>(0x026A3518u, ctx, 7u, ctx->mField0x18.get());
    gabi::call<void>(0x026A3554u, ctx, 7u, ctx->mField0x18.get());
}

VERIFY(0x023BD438, setupColor023BD438);
