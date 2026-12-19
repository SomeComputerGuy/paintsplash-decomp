#include "paintsplash.h"
#include "g_globals.h"

struct Object02539690 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(Object02539690, mField0x14, 0x14);

static Object02539690* callAndMarkGlobal_02539690()
{
    PAINTSPLASH_FUNC(0x02539690, Object02539690*);
    gabi::call<void>(0x022AB3D8);
    Object02539690* object = gabi::call<Object02539690*>(0x0211CF98, gabi::at<Object02539690>(g_100B5F3C.get()));
    object->mField0x14 = 1;
    return object;
}

VERIFY(0x02539690, callAndMarkGlobal_02539690);
