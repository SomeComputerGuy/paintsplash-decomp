#include "paintsplash.h"

struct ThreadSettings0274F528 {
    be<u32> mPriority;
    be<u32> mStack;
    be<u32> mStackSize;
    be<u32> mAttributes;
    be<u32> mName;
};

struct ThreadObject0274F528 {
    u8 _pad0x0[0x6A8];
    be<u32> mHandle0x6A8;
    u8 _pad0x6AC[0x10];
    be<u32> mPriority0x6BC;
    be<u32> mStack0x6C0;
    be<u32> mStackSize0x6C4;
    be<u32> mAttributes0x6C8;
    be<u32> mName0x6CC;
};

PAINTSPLASH_OFFSET(ThreadSettings0274F528, mPriority, 0x0);
PAINTSPLASH_OFFSET(ThreadSettings0274F528, mStack, 0x4);
PAINTSPLASH_OFFSET(ThreadSettings0274F528, mStackSize, 0x8);
PAINTSPLASH_OFFSET(ThreadSettings0274F528, mAttributes, 0xC);
PAINTSPLASH_OFFSET(ThreadSettings0274F528, mName, 0x10);
PAINTSPLASH_OFFSET(ThreadObject0274F528, mHandle0x6A8, 0x6A8);
PAINTSPLASH_OFFSET(ThreadObject0274F528, mPriority0x6BC, 0x6BC);
PAINTSPLASH_OFFSET(ThreadObject0274F528, mStack0x6C0, 0x6C0);
PAINTSPLASH_OFFSET(ThreadObject0274F528, mStackSize0x6C4, 0x6C4);
PAINTSPLASH_OFFSET(ThreadObject0274F528, mAttributes0x6C8, 0x6C8);
PAINTSPLASH_OFFSET(ThreadObject0274F528, mName0x6CC, 0x6CC);

static u32 startThread0274F528(ThreadObject0274F528* self, ThreadSettings0274F528* settings)
{
    PAINTSPLASH_FUNC(0x0274F528, u32, self, settings);
    {
        self->mPriority0x6BC = settings->mPriority; self->mStack0x6C0 = settings->mStack; self->mStackSize0x6C4 = settings->mStackSize; self->mAttributes0x6C8 = settings->mAttributes; self->mName0x6CC = settings->mName;
    }
    u32 result = gabi::call<u32>(0xC00045F8, (u32)self->mHandle0x6A8, 0x0274F4F4, 0, self, (u32)settings->mStack + (u32)settings->mStackSize, (u32)settings->mStackSize, (u32)settings->mPriority, (u32)settings->mAttributes & 0xFFFF);
    result = result != 0;
    if (result != 0) {
        if (settings->mName != 0) {
            gabi::call<void>(0xC0004788, (u32)self->mHandle0x6A8, (u32)settings->mName);
        }
    }
    return result;
}

VERIFY(0x0274F528, startThread0274F528);
