#include "paintsplash.h"


struct Object02264964 {
    u8 _pad0x98[0x98];
    be<u32> mField0x98;
};

PAINTSPLASH_OFFSET(Object02264964, mField0x98, 0x98);

static u32 callWithField_02264964(u32 argR3, u32 argR4)
{
    PAINTSPLASH_FUNC(0x02264964, u32, argR3, argR4);
    u32 object = gabi::call<u32>(0x0225A598, argR3);
    u32 field = gabi::at<Object02264964>(object)->mField0x98;
    return gabi::call<u32>(0x021C8B9C, field, argR4);
}

VERIFY(0x02264964, callWithField_02264964);
