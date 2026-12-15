#include "paintsplash.h"

struct Object02544DCC {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(Object02544DCC, mField0x14, 0x14);

static Object02544DCC* callGlobalOffsetThenMark_02544DCC()
{
    PAINTSPLASH_FUNC(0x02544DCC, Object02544DCC*);
    gabi::call<void>(0x023FEC4C, gabi::load<u32>(0x100B5EE8u) + 0x140u);
    Object02544DCC* object = gabi::call<Object02544DCC*>(0x0211CF98, gabi::at<Object02544DCC>(gabi::load<u32>(0x100B5F3Cu)));
    object->mField0x14 = 1;
    return object;
}

VERIFY(0x02544DCC, callGlobalOffsetThenMark_02544DCC);
