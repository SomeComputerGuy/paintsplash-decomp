#include "paintsplash.h"

struct Result022C6D5C {
    u8 _pad0x8[0x8];
    be<u32> mField0x8;
};

PAINTSPLASH_OFFSET(Result022C6D5C, mField0x8, 0x8);

static u32 getField022C6D5C(u32 unusedArgR3, u32 argumentR4, u32 argumentR5)
{
    PAINTSPLASH_FUNC(0x022C6D5C, u32, unusedArgR3, argumentR4, argumentR5);
    u32 result = gabi::call<u32>(0x021EFB3C, argumentR4, argumentR5);
    if (result == 0) return 0;
    return gabi::at<Result022C6D5C>(result)->mField0x8;
}

VERIFY(0x022C6D5C, getField022C6D5C);
