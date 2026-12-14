#include "paintsplash.h"

struct Inner026D3990 {
    gptr<Inner026D3990> mField0x0;
};

struct Outer026D3990 {
    gptr<Inner026D3990> mInner0x0;
};

static Inner026D3990* resolveInner_026D3990(Outer026D3990* self)
{
    PAINTSPLASH_FUNC(0x026D3990, Inner026D3990*, self);
    Inner026D3990* inner = self->mInner0x0.get();
    if (inner == nullptr) {
        return nullptr;
    }
    self->mInner0x0 = inner->mField0x0.get();
    return inner;
}

VERIFY(0x026D3990, resolveInner_026D3990);
