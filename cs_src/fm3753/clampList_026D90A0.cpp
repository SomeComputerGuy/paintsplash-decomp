#include "paintsplash.h"

struct Holder026D90A0 {
    u8 _pad0x24[0x24];
    be<u32> mFunc0x24;
};

struct Node026D90A0 {
    u8 _pad0x40[0x40];
    be<u32> mField0x40;
    u8 _pad0xEE[0xAA];
    be<u8> mField0xEE;
    u8 _pad0x298[0x1A9];
    gptr<Holder026D90A0> mField0x298;
};

struct List026D90A0 {
    be<u32> mField0x0;
    u8 _pad0xC[0x8];
    be<u32> mField0xC;
};

struct Other026D90A0 {
    u8 _pad0x40[0x40];
    be<u32> mField0x40;
    u8 _pad0xEE[0xAA];
    be<u8> mField0xEE;
};

PAINTSPLASH_OFFSET(Node026D90A0, mField0x40, 0x40);
PAINTSPLASH_OFFSET(Node026D90A0, mField0xEE, 0xEE);
PAINTSPLASH_OFFSET(Node026D90A0, mField0x298, 0x298);
PAINTSPLASH_OFFSET(Holder026D90A0, mFunc0x24, 0x24);
PAINTSPLASH_OFFSET(List026D90A0, mField0xC, 0xC);
PAINTSPLASH_OFFSET(Other026D90A0, mField0xEE, 0xEE);

static s32 clamp026D90A0(s32 value)
{
    if (value > 127)
        return 127;
    if (value < 0)
        return 0;
    return value;
}

static u32 clampList_026D90A0(List026D90A0* self, Other026D90A0* other)
{
    PAINTSPLASH_FUNC(0x026D90A0, u32, self, other);
    s32 limit = clamp026D90A0((s32)(other->mField0x40 + other->mField0xEE));
    if (self->mField0xC == 0)
        return 0;
    while ((s32)self->mField0x0 >= (s32)self->mField0xC) {
        Node026D90A0* node = gabi::call<Node026D90A0*>(0x026D8C30, self);
        if (node == nullptr)
            return 0;
        s32 nodeLimit = clamp026D90A0((s32)(node->mField0x40 + node->mField0xEE));
        if (limit < nodeLimit)
            return 0;
        gabi::call_ptr<void>(node->mField0x298->mFunc0x24, node);
    }
    gabi::Local<be<u32>> head;
    *head.get() = gabi::ea(self) + 4;
    gabi::call<void>(0x026965E0, self, gabi::ea(head.get()), gabi::ea(other) + 0x290);
    gabi::call<void>(0x026F9044, other, self);
    return 1;
}

VERIFY(0x026D90A0, clampList_026D90A0);
