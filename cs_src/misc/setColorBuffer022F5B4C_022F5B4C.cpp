#include "paintsplash.h"

struct Owner022F5B4C {
    u8 _pad0x180[0x180];
    be<u32> mColorBuffer0x180;
};

PAINTSPLASH_OFFSET(Owner022F5B4C, mColorBuffer0x180, 0x180);

static void setColorBuffer022F5B4C(u32 unusedArgR3, u32 argumentR4)
{
    PAINTSPLASH_FUNC(0x022F5B4C, void, unusedArgR3, argumentR4);
    if (argumentR4 != 0) {
        u32 first = gabi::call<u32>(0x0237CA5C, (u32)gabi::at<Owner022F5B4C>(argumentR4)->mColorBuffer0x180);
        gabi::call<void>(0xC0004FE0u, first, 0u);
        u32 second = gabi::call<u32>(0x0237CA74, (u32)gabi::at<Owner022F5B4C>(argumentR4)->mColorBuffer0x180);
        gabi::call<void>(0xC0004FE0u, second, 4u);
    }
}

VERIFY(0x022F5B4C, setColorBuffer022F5B4C);
