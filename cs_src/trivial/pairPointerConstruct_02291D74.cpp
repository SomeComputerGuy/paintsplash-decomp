#include "paintsplash.h"

struct PairPointerObject {
    gptr<void> mField0x00;
    gptr<void> mField0x04;
};

PAINTSPLASH_SIZE(PairPointerObject, 0x08);

static PairPointerObject* constructPairPointer_02291D74(PairPointerObject* self)
{
    PAINTSPLASH_FUNC(0x02291D74, PairPointerObject*, self);
    if (self == nullptr) {
        self = static_cast<PairPointerObject*>(gabi::call<void*>(0x02413DAC, sizeof(PairPointerObject)));
        if (self == nullptr) return nullptr;
    }
    gabi::store<u64>(gabi::ea(self), 0);
    return self;
}

VERIFY(0x02291D74, constructPairPointer_02291D74);
