#include "paintsplash.h"

struct Ret025E5DEC {
    u8 _pad0xA0[0xA0];
    be<u32> mField0xA0;
};

PAINTSPLASH_OFFSET(Ret025E5DEC, mField0xA0, 0xA0);

struct Inner025E5DEC {
    u8 _pad0xA4[0xA4];
    be<u32> mFunc0xA4;
    u8 _pad0xA8[0xCC - 0xA8];
    be<u32> mFunc0xCC;
};

PAINTSPLASH_OFFSET(Inner025E5DEC, mFunc0xA4, 0xA4);
PAINTSPLASH_OFFSET(Inner025E5DEC, mFunc0xCC, 0xCC);

struct Vec025E5DEC {
    be<u32> values0;
    be<u32> values1;
    be<u32> values2;
    be<u32> values3;
};

struct Local025E5DEC {
    be<u32> values0;
    be<u32> values1;
    be<u32> values2;
    be<u32> values3;
};

static void update025E5DEC(u32 ignored, u32 self, u32 argB, Vec025E5DEC* argC)
{
    PAINTSPLASH_FUNC(0x025E5DEC, void, ignored, self, argB, argC);
    if ((s32)gabi::call<u32>(0x025E4604, self) == 0) {
        return;
    }
    u32 result = gabi::call<u32>(0x025E4604, self);
    Inner025E5DEC* inner = gabi::at<Inner025E5DEC>((u32)gabi::at<Ret025E5DEC>(result)->mField0xA0);
    gabi::call_ptr<void>((u32)inner->mFunc0xA4, result, argB, 0);
    u32 result2 = gabi::call<u32>(0x025E4604, self);
    Inner025E5DEC* inner2 = gabi::at<Inner025E5DEC>((u32)gabi::at<Ret025E5DEC>(result2)->mField0xA0);
    u32 func2 = (u32)inner2->mFunc0xCC;
    gabi::Local<Local025E5DEC> local;
    local->values0 =
        argC->values0,
    local->values1 =
        argC->values1,
    local->values2 =
        argC->values2,
    local->values3 =
        argC->values3;
    gabi::call_ptr<void>(func2, result2, local.get(), 0);
}

VERIFY(0x025E5DEC, update025E5DEC);
