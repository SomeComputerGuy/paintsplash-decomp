#include "paintsplash.h"

struct QueuedItem025BE2C4 {
    be<u32> mField0x0;
    be<u32> mField0x4;
    u8 mData0x8[0x40];
    be<u32> mField0x48;
    be<u32> mNext0x4C;
    be<u8> mField0x50;
};

struct QueueOwner025BE2C4 {
    u8 _pad0x0[0x230];
    gptr<QueuedItem025BE2C4> mHead0x230;
    gptr<QueuedItem025BE2C4> mTail0x234;
    u8 mMutex0x238[4];
};

PAINTSPLASH_OFFSET(QueuedItem025BE2C4, mData0x8, 0x8);
PAINTSPLASH_OFFSET(QueuedItem025BE2C4, mField0x48, 0x48);
PAINTSPLASH_OFFSET(QueuedItem025BE2C4, mNext0x4C, 0x4C);
PAINTSPLASH_OFFSET(QueuedItem025BE2C4, mField0x50, 0x50);
PAINTSPLASH_OFFSET(QueueOwner025BE2C4, mHead0x230, 0x230);
PAINTSPLASH_OFFSET(QueueOwner025BE2C4, mTail0x234, 0x234);
PAINTSPLASH_OFFSET(QueueOwner025BE2C4, mMutex0x238, 0x238);

static void enqueueItem_025BE2C4(QueueOwner025BE2C4* self, void* value)
{
    PAINTSPLASH_FUNC(0x025BE2C4, void, self, value);
    gabi::call<void>(0xC0004650u, self->mMutex0x238);
    QueuedItem025BE2C4* item = gabi::call<QueuedItem025BE2C4*>(0x02413DAC, 0x54);
    if (!item) {
        gabi::store<u32>(0, 1);
        gabi::call<void>(0x02746684, 8u, value);
    } else {
        item->mField0x4 = 0xFFFFFFFFu, gabi::call<void>(0x0274D65C, item->mData0x8, 0x40);
        item->mField0x48 = 8, item->mField0x0 = 1, item->mField0x50 = 0, item->mNext0x4C = 0;
        gabi::call<void>(0x02746684, item->mData0x8, value);
    }
    if (self->mHead0x230.get()) {
        self->mTail0x234.get()->mNext0x4C = (u32)gabi::ea(item);
        self->mTail0x234 = item;
    } else {
        self->mHead0x230 = item; self->mTail0x234 = item;
    }
    gabi::call<void>(0xC0004658u, self->mMutex0x238);
}

VERIFY(0x025BE2C4, enqueueItem_025BE2C4);
