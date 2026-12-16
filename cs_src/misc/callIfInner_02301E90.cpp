#include "paintsplash.h"


struct Word02301E90 {
    be<u32> mValue0x0;
};

struct Self02301E90 {
    u8 _pad0x80[0x80];
    gptr<Word02301E90> mInner0x80;
};

PAINTSPLASH_OFFSET(Self02301E90, mInner0x80, 0x80);

static u32 callIfInner_02301E90(Self02301E90* self)
{
    PAINTSPLASH_FUNC(0x02301E90, u32, self);
    if (self->mInner0x80.get() == nullptr) {
        return 0u;
    }
    u32 innerValue = self->mInner0x80->mValue0x0;
    return gabi::call<u32>(0x022FD3FC, gabi::ea(self), innerValue);
}

VERIFY(0x02301E90, callIfInner_02301E90);
