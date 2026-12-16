#include "paintsplash.h"

struct Context022C274C {
    be<u32> mContext0x0;
};

static u32 registerIfLinked_022C274C(u32 object, u32 value)
{
    PAINTSPLASH_FUNC(0x022C274C, u32, object, value);
    u32 first = gabi::call<u32>(0x022644B4, value, 0u);
    if (first == 0) {
        u32 second = gabi::call<u32>(0x0225D498, value);
        if (second != 0) return second;
    }
    u32 context = gabi::at<Context022C274C>(0x100B4EF4u)->mContext0x0;
    return gabi::call<u32>(0x022C120C, context, 0xDu, value, 0u);
}

VERIFY(0x022C274C, registerIfLinked_022C274C);
