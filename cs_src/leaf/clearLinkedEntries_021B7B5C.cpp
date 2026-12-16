#include "paintsplash.h"

struct Self021B7B5C {
    u8 _pad0x9[0x9];
    be<u8> mFlag0x9;
};

struct Inner021B7B5C {
    be<u32> mField0x0;
    be<u32> mField0x4;
    u8 _pad0xC[0xC - 0x8];
    be<u32> mFunc0xC;
    u8 _pad0x24[0x24 - 0x10];
    be<u32> mFunc0x24;
};

PAINTSPLASH_OFFSET(Self021B7B5C, mFlag0x9, 0x9);
PAINTSPLASH_OFFSET(Inner021B7B5C, mFunc0xC, 0xC);
PAINTSPLASH_OFFSET(Inner021B7B5C, mFunc0x24, 0x24);

static void clearLinkedEntries021B7B5C(Self021B7B5C* self)
{
    PAINTSPLASH_FUNC(0x021B7B5C, void, self);
    if (self->mFlag0x9 == 0u) return; u32 offset = 0u, remaining = 0x1Bu;
    do {
        u32 entryPtr = gabi::load<u32>(gabi::ea(self) + 0x18u + offset);
        if (entryPtr != 0u) {
            u32 resultPtr = gabi::call<u32>(0x021348B0, entryPtr);
            u32 innerPtr = gabi::at<Inner021B7B5C>(resultPtr)->mField0x4;
            u32 firstFunc = gabi::at<Inner021B7B5C>(innerPtr)->mFunc0x24;
            gabi::call_ptr<void>(firstFunc, resultPtr);
            u32 secondEntryPtr = gabi::load<u32>(gabi::ea(self) + 0x18u + offset);
            if (secondEntryPtr != 0u) {
                u32 secondInnerPtr = gabi::at<Inner021B7B5C>(secondEntryPtr)->mField0x4;
                u32 secondFunc = gabi::at<Inner021B7B5C>(secondInnerPtr)->mFunc0xC;
                gabi::call_ptr<void>(secondFunc, secondEntryPtr, 3u);
            }
            gabi::store<u32>(gabi::ea(self) + 0x18u + offset, 0u);
        }
        remaining -= 1u, offset += 4u;
    } while (remaining != 0u);
    gabi::call<void>(0x02130294, gabi::at<u8>(gabi::ea(self) + 0x8u));
}

VERIFY(0x021B7B5C, clearLinkedEntries021B7B5C);
