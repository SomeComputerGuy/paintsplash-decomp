#include "paintsplash.h"

struct ValuePair022E286C {
    u8 _pad0x04[0x04];
    be<u32> mSecond0x04;
};

PAINTSPLASH_OFFSET(ValuePair022E286C, mSecond0x04, 0x04);

static u32 call022E2748WithDuplicatedStackValue_022E286C(u32 unused, u32 value)
{
    PAINTSPLASH_FUNC(0x022E286C, u32, unused, value);
    gabi::Local<ValuePair022E286C> slot;
    slot->mSecond0x04 = value;
    return gabi::call<u32>(0x022E2748, gabi::at<ValuePair022E286C>(slot.a + 0x4u));
}

VERIFY(0x022E286C, call022E2748WithDuplicatedStackValue_022E286C);
