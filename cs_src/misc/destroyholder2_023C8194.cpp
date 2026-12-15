#include "paintsplash.h"

struct DestroyHolder2Inner023C8194 {
    u8 _pad0x0[0x34];
    gfn mFunc;
};

struct DestroyHolder2Obj023C8194 {
    u8 _pad0x0[0x2B4];
    gptr<DestroyHolder2Inner023C8194> mField0x2B4;
};

struct DestroyHolder2Embedded023C8194 {
    u8 _opaque;
};

struct DestroyHolder2Self023C8194 {
    be<u32> mVtable;
    gptr<DestroyHolder2Obj023C8194> mField0x4;
    gptr<DestroyHolder2Obj023C8194> mField0x8;
    u8 _pad0xC[0x4C - 0xC];
    DestroyHolder2Embedded023C8194 mField0x4C;
};

PAINTSPLASH_OFFSET(DestroyHolder2Inner023C8194, mFunc, 0x34);
PAINTSPLASH_OFFSET(DestroyHolder2Obj023C8194, mField0x2B4, 0x2B4);
PAINTSPLASH_OFFSET(DestroyHolder2Self023C8194, mField0x4, 0x4);
PAINTSPLASH_OFFSET(DestroyHolder2Self023C8194, mField0x8, 0x8);
PAINTSPLASH_OFFSET(DestroyHolder2Self023C8194, mField0x4C, 0x4C);

static void destroyHolder2_023C8194(DestroyHolder2Self023C8194* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x023C8194, void, self, flags);
    if (self == nullptr) return;
    DestroyHolder2Obj023C8194* first = self->mField0x4.get(); self->mVtable = 0x10040BF4u; if (first != nullptr) gabi::call_ptr<void>(first->mField0x2B4->mFunc.get(), first); DestroyHolder2Obj023C8194* second = self->mField0x8.get(); if (second != nullptr) gabi::call_ptr<void>(second->mField0x2B4->mFunc.get(), second); gabi::call<void>(0x021E87A0, &self->mField0x4C);
    if ((flags & 1u) != 0)
        gabi::call<void>(0x0241406C, self);
}

VERIFY(0x023C8194, destroyHolder2_023C8194);
