#include "paintsplash.h"

struct Target026489F8 {
    u8 _pad0x4[0x4];
    be<u32> mField0x4;
    be<u32> mField0x8;
};

PAINTSPLASH_OFFSET(Target026489F8, mField0x4, 0x4);
PAINTSPLASH_OFFSET(Target026489F8, mField0x8, 0x8);

static void setFieldsOrAlloc_026489F8(Target026489F8* target, u32 value4, u32 value8)
{
    PAINTSPLASH_FUNC(0x026489F8, void, target, value4, value8);
    if (target == nullptr) {
        target = gabi::call<Target026489F8*>(0x02413DAC, 0xCu);
        if (target == nullptr)
            return;
    }
    target->mField0x8 = value8, target->mField0x4 = value4;
}

VERIFY(0x026489F8, setFieldsOrAlloc_026489F8);
