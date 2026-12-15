#include "paintsplash.h"

struct BitsObject0231C808 {
    u8 _pad0x0[0x50];
    be<u32> mField0x50;
};
PAINTSPLASH_OFFSET(BitsObject0231C808, mField0x50, 0x50);

static u32 testBitsThreeAndFour_0231C808(u32 self)
{
    PAINTSPLASH_FUNC(0x0231C808, u32, self);
    u32 inner = gabi::call<u32>(0x0231C800, self);
    u32 value = gabi::at<BitsObject0231C808>(inner)->mField0x50.get();
    return (((value >> 3) & 1u) != 0u && ((value >> 4) & 1u) == 0u) ? 1u : 0u;
}

VERIFY(0x0231C808, testBitsThreeAndFour_0231C808);
