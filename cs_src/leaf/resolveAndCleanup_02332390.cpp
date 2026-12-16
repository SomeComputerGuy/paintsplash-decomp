#include "paintsplash.h"

struct Slot02332390 {
    be<u32> mValue0x0;
};

struct Inner02332390 {
    u8 _pad0xD4[0xD4];
    gfn mFunc0xD4;
};

struct Mid02332390 {
    u8 _pad0x24[0x24];
    gptr<Inner02332390> mInner0x24;
};

struct Flags02332390 {
    u8 _pad0x4[4];
    be<u32> mFlags0x4;
};

PAINTSPLASH_OFFSET(Inner02332390, mFunc0xD4, 0xD4);
PAINTSPLASH_OFFSET(Mid02332390, mInner0x24, 0x24);
PAINTSPLASH_OFFSET(Flags02332390, mFlags0x4, 0x4);

static void resolveAndCleanup_02332390(u32 self)
{
    PAINTSPLASH_FUNC(0x02332390, void, self);
    Slot02332390* slot = gabi::at<Slot02332390>(gabi::call<u32>(0x02320094, self));
    u32 resolved = gabi::call<u32>(0x023212B8, self), dispatched = 0;
    if (resolved != 0) {
        Mid02332390* mid = gabi::at<Mid02332390>(gabi::call<u32>(0x0225A598, resolved));
        Inner02332390* inner = mid->mInner0x24.get();
        dispatched = gabi::call_ptr<u32>(inner->mFunc0xD4.get(), mid);
    }
    slot->mValue0x0 = 8;
    gabi::call<void>(0x022645D8, self, 0u);
    Flags02332390* flagsHolder = gabi::at<Flags02332390>(gabi::call<u32>(0x0231B2BC, self));
    if ((flagsHolder->mFlags0x4 & 0x10u) == 0) {
        if (resolved != 0) {
            gabi::call<void>(0x0231E340, self, resolved, 0u);
        }
    }
    if (dispatched != 0) {
        gabi::call<void>(0x023AE810, dispatched, 1u);
    }
}

VERIFY(0x02332390, resolveAndCleanup_02332390);
