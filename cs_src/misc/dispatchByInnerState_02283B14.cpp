#include "paintsplash.h"

struct Inner2_02283B14 {
    u8 _pad0x24[0x24];
    be<u32> mFunc0x24;
};

struct Inner02283B14 {
    u8 _pad0x134[0x134];
    be<u32> mField0x134;
    gptr<Inner2_02283B14> mField0x138;
};

struct Argument02283B14 {
    u8 _pad0x40[0x40];
    be<u32> mField0x40;
    be<u32> mField0x44;
};

PAINTSPLASH_OFFSET(Argument02283B14, mField0x40, 0x40);
PAINTSPLASH_OFFSET(Argument02283B14, mField0x44, 0x44);
PAINTSPLASH_OFFSET(Inner02283B14, mField0x134, 0x134);
PAINTSPLASH_OFFSET(Inner02283B14, mField0x138, 0x138);
PAINTSPLASH_OFFSET(Inner2_02283B14, mFunc0x24, 0x24);

static u32 dispatchByInnerState_02283B14(u32 unusedArgR3, Argument02283B14* argument)
{
    PAINTSPLASH_FUNC(0x02283B14, u32, unusedArgR3, argument);
    u32 innerAddress = argument->mField0x40;
    if (innerAddress == 0) {
        return 0;
    }
    Inner02283B14* inner = gabi::at<Inner02283B14>(innerAddress);
    if (inner->mField0x134 == 1) {
        return gabi::call_ptr<u32>(inner->mField0x138->mFunc0x24, inner, argument);
    }
    return gabi::call<u32>(0x021D707C, gabi::at<u8>(gabi::ea(argument) + 0x18u), (u32)argument->mField0x44);
}

VERIFY(0x02283B14, dispatchByInnerState_02283B14);
