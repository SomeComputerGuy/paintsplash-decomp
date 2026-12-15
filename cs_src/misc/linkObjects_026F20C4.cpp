#include "paintsplash.h"

struct LinkedPair026F20C4 {
    be<u32> mField0x0;
    be<u32> mField0x4;
    be<u32> mField0x8;
};

static u32 linkObjects_026F20C4(u32 self, u32 param)
{
    PAINTSPLASH_FUNC(0x026F20C4, u32, self, param);
    u32 object = self;
    if ((s32)object == 0) {
        object = gabi::call<u32>(0x02413DAC, 0xC);
        if ((s32)object == 0)
            return object;
    }
    LinkedPair026F20C4* pair = gabi::at<LinkedPair026F20C4>(object);
    pair->mField0x8 = 0;
    pair->mField0x0 = pair->mField0x8;
    pair->mField0x4 = pair->mField0x0;
    u32 first = gabi::call<u32>(0x026F2084, param * (pair->mField0x4 + 1));
    if ((s32)first == 0)
        return object;
    pair->mField0x0 = param;
    u32 second = gabi::call<u32>(0x026F1FCC, param * (pair->mField0x0 - param + 1));
    if (gabi::at<be<u32>>(second)[0] != 0x44415441u)
        return object;
    u32 third = gabi::call<u32>(0x026F2028, param);
    if (gabi::at<be<u32>>(third)[0] != 0x4C41424Cu)
        return object;
    pair->mField0x4 = second + 8;
    pair->mField0x8 = (third + 8) * (pair->mField0x4 - second - 8 + 1);
    return object;
}

VERIFY(0x026F20C4, linkObjects_026F20C4);
