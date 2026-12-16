#include "paintsplash.h"

struct Vtable023BE3E8 {
    u8 _pad0x24[0x24];
    gfn mFunc0x24;
};

struct Linked023BE3E8 {
    u8 _pad0x30[0x30];
    gptr<Vtable023BE3E8> mVtable0x30;
};

struct Object023BE3E8 {
    u8 _pad0xC[0xC];
    gptr<Linked023BE3E8> mLinked0xC;
    u8 _pad0x34[0x34 - 0x10];
    gptr<Linked023BE3E8> mField0x34;
    gptr<Linked023BE3E8> mField0x38;
    u8 _pad0x60[0x60 - 0x3C];
    be<u8> mFlag0x60;
};

PAINTSPLASH_OFFSET(Vtable023BE3E8, mFunc0x24, 0x24);
PAINTSPLASH_OFFSET(Linked023BE3E8, mVtable0x30, 0x30);
PAINTSPLASH_OFFSET(Object023BE3E8, mLinked0xC, 0xC);
PAINTSPLASH_OFFSET(Object023BE3E8, mField0x34, 0x34);
PAINTSPLASH_OFFSET(Object023BE3E8, mField0x38, 0x38);
PAINTSPLASH_OFFSET(Object023BE3E8, mFlag0x60, 0x60);

static void clearLinkedFieldThroughVtable_023BE3E8(Object023BE3E8* self)
{
    PAINTSPLASH_FUNC(0x023BE3E8, void, self);
    Linked023BE3E8* linked = self->mLinked0xC.get();
    if (linked != nullptr && gabi::ea(linked) != gabi::ea(self)) {
        u32 func = linked->mVtable0x30->mFunc0x24.get();
        gabi::call_ptr<void>(func, linked);
        self->mLinked0xC = nullptr;
        return;
    }
    if (self->mField0x34.get() != nullptr)
        gabi::call<void>(0x0237D174, self->mField0x34.get(), 0u, 0u);
    Linked023BE3E8* field0x38 = self->mField0x38.get();
    if (field0x38 == nullptr)
        return;
    if (self->mFlag0x60 == 0u) {
        gabi::call<void>(0x0237D174, field0x38, 0u, 0u);
        return;
    }
    if (self->mField0x34.get() == nullptr)
        return;
    u32 result = gabi::call<u32>(0x0237CA5C, self->mField0x34.get());
    gabi::call<void>(0x0237D174, field0x38, result, 0u);
}

VERIFY(0x023BE3E8, clearLinkedFieldThroughVtable_023BE3E8);
