#include "paintsplash.h"

struct Triple020FC31C {
    be<u32> mField0x0;
    be<u32> mField0x4;
    be<u32> mValue0x8;
};

PAINTSPLASH_OFFSET(Triple020FC31C, mField0x4, 0x4);
PAINTSPLASH_OFFSET(Triple020FC31C, mValue0x8, 0x8);

static u32 initTriple020FC31C(Triple020FC31C* dest, u32 value)
{
    PAINTSPLASH_FUNC(0x020FC31C, u32, dest, value);
    Triple020FC31C* target = dest;
    if (target == nullptr) {
        target = gabi::call<Triple020FC31C*>(0x02413DAC, 12u);
        if (target == nullptr) {
            return 0u;
        }
    }
    target->mValue0x8 = value; target->mField0x4 = 0u; target->mField0x0 = 0u;
    return gabi::ea(target);
}

VERIFY(0x020FC31C, initTriple020FC31C);
