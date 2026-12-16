#include "paintsplash.h"

struct Inner0270B234 {
    be<u32> mField0x0;
    u8 _pad0x4A8[0x4A4];
    be<u32> mField0x4A8;
    be<u32> mField0x4AC;
    be<u32> mField0x4B0;
};

struct Source0270B234 {
    u8 _pad0x34[0x34];
    gptr<Inner0270B234> mField0x34;
};

struct Pair0270B234 {
    be<u32> mHigh0x0;
    be<u32> mLow0x4;
};

struct Value0270B234 {
    be<u32> mField0x0;
};

PAINTSPLASH_OFFSET(Source0270B234, mField0x34, 0x34);
PAINTSPLASH_OFFSET(Inner0270B234, mField0x4A8, 0x4A8);
PAINTSPLASH_OFFSET(Inner0270B234, mField0x4AC, 0x4AC);
PAINTSPLASH_OFFSET(Inner0270B234, mField0x4B0, 0x4B0);

static u32 addSignedValueToPairIfLarge_0270B234(Source0270B234* self, u32 argR4, Pair0270B234* pair, Value0270B234* value)
{
    PAINTSPLASH_FUNC(0x0270B234, u32, self, argR4, pair, value);
    if (pair == nullptr || value == nullptr) return 0xFF676984u;
    Inner0270B234* inner = self->mField0x34.get(); gabi::Local<be<u32>> local; *local = inner->mField0x4B0.get(); u32 result = gabi::call<u32>(0x02722BBC, inner->mField0x0.get(), argR4, inner->mField0x4A8.get(), local.get(), inner->mField0x4AC.get(), value->mField0x0.get());
    if (result == 0x1E848Au) { u64 combined = ((u64)pair->mHigh0x0 << 32) | pair->mLow0x4; combined += (u64)(s64)(s32)value->mField0x0; pair->mLow0x4 = (u32)combined; pair->mHigh0x0 = (u32)(combined >> 32); u32 word = *local; value->mField0x0 = ((word << 2) | (word >> 30)) & 0xFFFFFFFCu; } return result;
}

VERIFY(0x0270B234, addSignedValueToPairIfLarge_0270B234);
