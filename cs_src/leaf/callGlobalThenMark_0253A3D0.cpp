#include "paintsplash.h"
#include "g_globals.h"

struct Object0253A3D0 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(Object0253A3D0, mField0x14, 0x14);

static Object0253A3D0* callGlobalThenMark_0253A3D0()
{
    PAINTSPLASH_FUNC(0x0253A3D0, Object0253A3D0*);
    gabi::call<void>(0x022A501C, gabi::at<Object0253A3D0>(g_100B5F24.get()));
    Object0253A3D0* object = gabi::call<Object0253A3D0*>(0x0211CF98, gabi::at<Object0253A3D0>(g_100B5F3C.get()));
    object->mField0x14 = 1;
    return object;
}

VERIFY(0x0253A3D0, callGlobalThenMark_0253A3D0);
