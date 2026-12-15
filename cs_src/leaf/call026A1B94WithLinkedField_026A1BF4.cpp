#include "paintsplash.h"

struct Inner026A1BF4 {
    be<u32> mField0x0;
};

struct Outer026A1BF4 {
    u8 _pad0x18[0x18];
    gptr<Inner026A1BF4> mLinked0x18;
};

PAINTSPLASH_OFFSET(Outer026A1BF4, mLinked0x18, 0x18);
PAINTSPLASH_OFFSET(Inner026A1BF4, mField0x0, 0x0);

static u32 call026A1B94WithLinkedField_026A1BF4(u32 argumentR3, Outer026A1BF4* argumentR4)
{
    PAINTSPLASH_FUNC(0x026A1BF4, u32, argumentR3, argumentR4);
    return gabi::call<u32>(0x026A1B94, argumentR3, argumentR4->mLinked0x18->mField0x0.get());
}

VERIFY(0x026A1BF4, call026A1B94WithLinkedField_026A1BF4);
