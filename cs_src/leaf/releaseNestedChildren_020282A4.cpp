#include "paintsplash.h"

struct Inner020282A4 {
    u8 _pad0x4[0x4];
    be<u32> mField0x4;
    be<u32> mField0x8;
    u8 _pad0x10[0x10 - 0xC];
    be<u32> mField0x10;
};

struct Node020282A4 {
    u8 _pad0x4[0x4];
    gptr<Inner020282A4> mFirst0x4;
    gptr<Inner020282A4> mSecond0x8;
    u8 _pad0x10[0x10 - 0xC];
    be<u32> mField0x10;
};

struct FarTarget020282A4 {
    u8 _pad0x1F80[0x1F80];
    be<u8> mField0x1F80;
};

struct Owner020282A4 {
    be<u32> mField0x0;
    be<u32> mField0x4;
    u8 _pad0xC[0xC - 8];
    gptr<FarTarget020282A4> mTarget0xC;
    u8 _pad0xF8[0xF8 - 0x10];
    be<u8> mField0xF8;
    u8 _pad0xFC[3];
    be<u32> mNode0xFC;
    u8 _pad0x124[0x124 - 0x100];
    be<u32> mCount0x124;
};

PAINTSPLASH_OFFSET(Inner020282A4, mField0x4, 0x4);
PAINTSPLASH_OFFSET(Inner020282A4, mField0x8, 0x8);
PAINTSPLASH_OFFSET(Inner020282A4, mField0x10, 0x10);
PAINTSPLASH_OFFSET(Node020282A4, mFirst0x4, 0x4);
PAINTSPLASH_OFFSET(Node020282A4, mSecond0x8, 0x8);
PAINTSPLASH_OFFSET(Node020282A4, mField0x10, 0x10);
PAINTSPLASH_OFFSET(FarTarget020282A4, mField0x1F80, 0x1F80);
PAINTSPLASH_OFFSET(Owner020282A4, mTarget0xC, 0xC);
PAINTSPLASH_OFFSET(Owner020282A4, mField0xF8, 0xF8);
PAINTSPLASH_OFFSET(Owner020282A4, mNode0xFC, 0xFC);
PAINTSPLASH_OFFSET(Owner020282A4, mCount0x124, 0x124);

static u32 loadDestroyFunction020282A4()
{
    return gabi::load<u32>(0x100B3338u);
}

static void releaseNestedChildren_020282A4(Owner020282A4* self)
{
    PAINTSPLASH_FUNC(0x020282A4, void, self);
    Node020282A4* node = nullptr;
    self->mField0x0.set(0u), self->mField0x4.set(0u), self->mTarget0xC->mField0x1F80.set(0u), self->mField0xF8.set(0u), node = gabi::at<Node020282A4>(self->mNode0xFC.get());
    if (node != nullptr) {
        Inner020282A4* first = node->mFirst0x4.get();
        if (first != nullptr) {
            gabi::call<void>(0x02046A10, &self->mNode0xFC, first->mField0x4.get()), gabi::call<void>(0x02046A10, &self->mNode0xFC, first->mField0x8.get()), gabi::call<void>(0x020FBA7C, &first->mField0x10, 2u), gabi::call_ptr<void>(loadDestroyFunction020282A4(), first), self->mCount0x124.set(self->mCount0x124.get() - 1u);
        }
        Inner020282A4* second = node->mSecond0x8.get();
        if (second != nullptr) {
            gabi::call<void>(0x02046A10, &self->mNode0xFC, second->mField0x4.get()), gabi::call<void>(0x02046A10, &self->mNode0xFC, second->mField0x8.get()), gabi::call<void>(0x020FBA7C, &second->mField0x10, 2u), gabi::call_ptr<void>(loadDestroyFunction020282A4(), second), self->mCount0x124.set(self->mCount0x124.get() - 1u);
        }
        gabi::call<void>(0x020FBA7C, &node->mField0x10, 2u), gabi::call_ptr<void>(loadDestroyFunction020282A4(), node), self->mCount0x124.set(self->mCount0x124.get() - 1u);
    }
    self->mNode0xFC.set(0u);
}

VERIFY(0x020282A4, releaseNestedChildren_020282A4);
