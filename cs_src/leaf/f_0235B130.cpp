#include "paintsplash.h"

struct InnerB0235B130 {
    u8 _pad0x24[0x24];
    be<u32> mFunc0x24;
};

struct InnerA0235B130 {
    gptr<InnerB0235B130> mInnerB0x00;
};

struct State0235B130 {
    u8 _pad0x08[0x08];
    gptr<InnerA0235B130> mInnerA0x08;
    u8 _pad0x0C[0x30];
    be<u32> mValue0x3C;
};

PAINTSPLASH_OFFSET(State0235B130, mInnerA0x08, 0x08);
PAINTSPLASH_OFFSET(State0235B130, mValue0x3C, 0x3C);
PAINTSPLASH_OFFSET(InnerA0235B130, mInnerB0x00, 0x00);
PAINTSPLASH_OFFSET(InnerB0235B130, mFunc0x24, 0x24);

static void f_0235B130(State0235B130* self)
{
    PAINTSPLASH_FUNC(0x0235B130, void, self);
    u32 value = self->mValue0x3C;
    if (value != 0) {
        InnerA0235B130* innerA = self->mInnerA0x08.get();
        gabi::call_ptr<void>(innerA->mInnerB0x00->mFunc0x24, innerA, value);
    }
    self->mValue0x3C = 0;
}

VERIFY(0x0235B130, f_0235B130);
