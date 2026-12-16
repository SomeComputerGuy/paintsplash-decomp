#include "paintsplash.h"

struct SourceObject023C934C {
    u8 _pad0xD0[0xD0];
    be<u32> mField0xD0;
};

struct TargetObject023C934C {
    gptr<SourceObject023C934C> mField0x0;
    be<u32> mField0x4;
};

PAINTSPLASH_OFFSET(SourceObject023C934C, mField0xD0, 0xD0);
PAINTSPLASH_OFFSET(TargetObject023C934C, mField0x0, 0);
PAINTSPLASH_OFFSET(TargetObject023C934C, mField0x4, 4);

static TargetObject023C934C* ensureTarget_023C934C(TargetObject023C934C* target, SourceObject023C934C* source)
{
    PAINTSPLASH_FUNC(0x023C934C, TargetObject023C934C*, target, source);
    if (target == nullptr) {
        target = gabi::call<TargetObject023C934C*>(0x02413DAC, 8u);
        if (target == nullptr) return target;
    }
    target->mField0x0 = source, target->mField0x4 = 0u;
    if (source != nullptr) target->mField0x4 = source->mField0xD0;
    return target;
}

VERIFY(0x023C934C, ensureTarget_023C934C);
