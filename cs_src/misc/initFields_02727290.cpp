#include "paintsplash.h"

struct Init02727290 {
    u8 _pad0x28[0x28];
    be<u32> mField0x28;
    u8 _pad0x2C[0xC];
    be<u32> mField0x38;
};

PAINTSPLASH_OFFSET(Init02727290, mField0x28, 0x28);
PAINTSPLASH_OFFSET(Init02727290, mField0x38, 0x38);

static u32 initFields_02727290(u32 self, u32 arg4)
{
    PAINTSPLASH_FUNC(0x02727290, u32, self, arg4);
    gabi::at<Init02727290>(self)->mField0x28 = 0x100AF5A4u;
    u32 vptr = gabi::at<Init02727290>(self)->mField0x28.get();
    gabi::call<void>(0x0270A090, self + vptr - 0x100AF5A4u);
    {
        gabi::at<Init02727290>(self)->mField0x28 = vptr + 0x1138u;
        u32 vptrAgain = gabi::at<Init02727290>(self)->mField0x28.get();
        gabi::call<void>(0x027271FC, self + vptrAgain - 0x100B06DCu);
    }
    gabi::at<Init02727290>(self)->mField0x38 = arg4;
    return self;
}

VERIFY(0x02727290, initFields_02727290);
