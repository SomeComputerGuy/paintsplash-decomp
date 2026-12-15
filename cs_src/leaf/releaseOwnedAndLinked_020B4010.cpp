#include "paintsplash.h"

struct LinkedNode020B4010 {
    u8 _pad0x4[0x4];
    be<u32> mField0x4;
    be<u32> mField0x8;
    u8 _pad0x24[0x24 - 0xC];
    be<u32> mField0x24;
    be<u32> mField0x28;
    be<u32> mField0x2C;
    be<u32> mField0x30;
};

struct Owner020B4010 {
    gptr<LinkedNode020B4010> mLinked0x0;
    u8 _pad0x3C[0x3C - 4];
    be<u32> mCount0x3C;
    be<u32> mOwned0x40;
    be<u32> mField0x44;
    be<u32> mField0x48;
    be<u32> mField0x4C;
    u8 _pad0x50[4];
    be<u32> mField0x54;
};

PAINTSPLASH_OFFSET(LinkedNode020B4010, mField0x4, 0x4);
PAINTSPLASH_OFFSET(LinkedNode020B4010, mField0x8, 0x8);
PAINTSPLASH_OFFSET(LinkedNode020B4010, mField0x24, 0x24);
PAINTSPLASH_OFFSET(LinkedNode020B4010, mField0x28, 0x28);
PAINTSPLASH_OFFSET(LinkedNode020B4010, mField0x2C, 0x2C);
PAINTSPLASH_OFFSET(LinkedNode020B4010, mField0x30, 0x30);
PAINTSPLASH_OFFSET(Owner020B4010, mLinked0x0, 0x0);
PAINTSPLASH_OFFSET(Owner020B4010, mCount0x3C, 0x3C);
PAINTSPLASH_OFFSET(Owner020B4010, mOwned0x40, 0x40);
PAINTSPLASH_OFFSET(Owner020B4010, mField0x44, 0x44);
PAINTSPLASH_OFFSET(Owner020B4010, mField0x48, 0x48);
PAINTSPLASH_OFFSET(Owner020B4010, mField0x4C, 0x4C);
PAINTSPLASH_OFFSET(Owner020B4010, mField0x54, 0x54);

static u32 loadDestroyFunction020B4010()
{
    return gabi::load<u32>(0x100B3338u);
}

static void releaseOwnedAndLinked_020B4010(Owner020B4010* self)
{
    PAINTSPLASH_FUNC(0x020B4010, void, self);
    if (self->mOwned0x40.get() != 0u) {
        u32 owned = self->mOwned0x40.get();
        if (owned != gabi::ea(&self->mField0x4C)) gabi::call_ptr<void>(loadDestroyFunction020B4010(), gabi::at<u8>(owned));
    }
    LinkedNode020B4010* node = nullptr;
    node = self->mLinked0x0.get(), self->mField0x48.set(0u), self->mOwned0x40.set(0u), self->mField0x44.set(0u);
    if (node != nullptr) {
        gabi::call<void>(0x020B3BEC, self, node->mField0x4.get()), gabi::call<void>(0x020B3BEC, self, node->mField0x8.get());
        u32 owned = node->mField0x24.get();
        if (owned != 0u) {
            if (owned != gabi::ea(&node->mField0x30)) node->mField0x28.set(0u), gabi::call_ptr<void>(loadDestroyFunction020B4010(), gabi::at<u8>(owned));
            else node->mField0x28.set(0u);
        }
        node->mField0x24.set(0u), node->mField0x2C.set(0u);
        gabi::call<void>(0x020FBA7C, gabi::at<u8>(gabi::ea(node) + 0x14u), 2u), gabi::call_ptr<void>(loadDestroyFunction020B4010(), node), self->mCount0x3C.set(self->mCount0x3C.get() - 1u);
    }
    self->mLinked0x0 = nullptr, self->mField0x54.set(0u);
}

VERIFY(0x020B4010, releaseOwnedAndLinked_020B4010);
