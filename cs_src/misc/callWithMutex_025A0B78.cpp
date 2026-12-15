#include "paintsplash.h"


struct Holder025A0B78;

struct Mid025A0B78;

struct Self025A0B78 {
    u8 _pad0x928[0x928];
    u8 mMutex;
};

struct Other025A0B78 {
    u8 _pad0x40[0x40];
    gptr<Mid025A0B78> mField0x40;
};

struct Mid025A0B78 {
    u8 _pad0x2B4[0x2B4];
    gptr<Holder025A0B78> mField0x2B4;
};

struct Holder025A0B78 {
    u8 _pad0x34[0x34];
    be<u32> mField0x34;
};

PAINTSPLASH_OFFSET(Self025A0B78, mMutex, 0x928);
PAINTSPLASH_OFFSET(Other025A0B78, mField0x40, 0x40);
PAINTSPLASH_OFFSET(Mid025A0B78, mField0x2B4, 0x2B4);
PAINTSPLASH_OFFSET(Holder025A0B78, mField0x34, 0x34);

static void callWithMutex_025A0B78(Self025A0B78* self, Other025A0B78* arg)
{
    PAINTSPLASH_FUNC(0x025A0B78, void, self, arg);
    gabi::call<void>(0xC0004650u, &self->mMutex);
    Mid025A0B78* mid = arg->mField0x40.get();
    gabi::call_ptr<void>(mid->mField0x2B4->mField0x34, mid);
    gabi::call<void>(0x0274DF3C, arg, 0x13u);
    gabi::call<void>(0xC0004658u, &self->mMutex);
}

VERIFY(0x025A0B78, callWithMutex_025A0B78);
