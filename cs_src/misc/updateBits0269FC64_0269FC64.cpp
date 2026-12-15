#include "paintsplash.h"

struct Inner0269FC64 {
    u8 _pad0x2C[0x2C];
    be<u32> mOffset0x2C;
};

struct Elem0269FC64 {
    u8 _pad0x2[0x2];
    be<u16> mValue0x2;
    be<u8> mFlag0x4;
};

struct Self0269FC64 {
    gptr<Inner0269FC64> mInner0x0;
    be<u32> mField0x4;
    be<u32> mField0x8;
    be<u32> mField0xC;
    be<u32> mBits0x10;
};

PAINTSPLASH_OFFSET(Inner0269FC64, mOffset0x2C, 0x2C);
PAINTSPLASH_OFFSET(Elem0269FC64, mValue0x2, 0x2);
PAINTSPLASH_OFFSET(Elem0269FC64, mFlag0x4, 0x4);
PAINTSPLASH_OFFSET(Self0269FC64, mBits0x10, 0x10);

static void updateBits0269FC64(Self0269FC64* self, u32 index, u32 argument)
{
    PAINTSPLASH_FUNC(0x0269FC64, void, self, index, argument);
    Inner0269FC64* inner = self->mInner0x0.get();
    u32 offset = inner->mOffset0x2C;
    u32 base = 0;
    if (offset != 0) {
        base = gabi::ea(inner) + 0x2Cu + offset;
    }
    Elem0269FC64* elem = gabi::at<Elem0269FC64>(base + index * 0x18u);
    if ((elem->mFlag0x4 & 1u) == 0) {
        gabi::call<void>(0x0269F660, elem, self->mField0x8.get(), argument);
        return;
    }
    gabi::call<void>(0x0269F660, elem, self->mField0xC.get(), argument);
    if (elem->mValue0x2 != 0) {
        u32 flags, bits, wordOffset, word;
        (flags = self->mField0x4, bits = self->mBits0x10, self->mField0x4 = flags | 0x4u, wordOffset = ((u32)((s32)index >> 5) << 2) & 0xFFFFFFFCu, word = gabi::load<u32>(bits + wordOffset), gabi::store<u32>(bits + wordOffset, word | (1u << (index & 31u))));
    }
}

VERIFY(0x0269FC64, updateBits0269FC64);
