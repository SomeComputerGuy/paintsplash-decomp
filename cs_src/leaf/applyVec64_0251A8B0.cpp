#include "paintsplash.h"
#include "g_globals.h"

struct Vec0251A8B0 {
    be<f32> mX0x0;
    be<f32> mY0x4;
    be<f32> mZ0x8;
};

struct FlagByte0251A8B0 {
    be<u8> mValue0x0;
};

struct Inner0251A8B0 {
    u8 _pad0x10[0x10];
    gptr<FlagByte0251A8B0> mFlag0x10;
    u8 _pad0x14[0xC];
    be<f32> mX0x20;
    be<f32> mY0x24;
    be<f32> mZ0x28;
};

struct Holder0251A8B0 {
    u8 _pad0x64[0x64];
    gptr<Inner0251A8B0> mInner;
};

struct Flagged0251A8B0 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(Inner0251A8B0, mFlag0x10, 0x10);
PAINTSPLASH_OFFSET(Inner0251A8B0, mX0x20, 0x20);
PAINTSPLASH_OFFSET(Inner0251A8B0, mY0x24, 0x24);
PAINTSPLASH_OFFSET(Inner0251A8B0, mZ0x28, 0x28);
PAINTSPLASH_OFFSET(Holder0251A8B0, mInner, 0x64);
PAINTSPLASH_OFFSET(Flagged0251A8B0, mField0x14, 0x14);

static void applyVec64_0251A8B0(u32 arg1, u32 arg2, Vec0251A8B0* vec)
{
    PAINTSPLASH_FUNC(0x0251A8B0, void, arg1, arg2, vec);
    Holder0251A8B0* holder = gabi::at<Holder0251A8B0>(gabi::call<u32>(0x0251611C, arg1, arg2, 1u));
    Inner0251A8B0* inner;
    f32 x;
    f32 y;
    f32 z;
    u8 flagValue;
    if (holder != nullptr) {
        inner = holder->mInner.get(), x = vec->mX0x0, y = vec->mY0x4, z = vec->mZ0x8, flagValue = 1;
        (inner->mX0x20 != x && ((inner->mX0x20 = x), (inner->mFlag0x10->mValue0x0 = flagValue), true)),
            (inner->mY0x24 != y && ((inner->mY0x24 = y), (inner->mFlag0x10->mValue0x0 = flagValue), true)),
            (inner->mZ0x28 != z && ((inner->mZ0x28 = z), (inner->mFlag0x10->mValue0x0 = flagValue), true));
    }
    Flagged0251A8B0* flagged = gabi::at<Flagged0251A8B0>(gabi::call<u32>(0x0211CF98, g_100B5F3C.get()));
    flagged->mField0x14 = 1;
}

VERIFY(0x0251A8B0, applyVec64_0251A8B0);
