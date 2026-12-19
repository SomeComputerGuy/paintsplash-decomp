#include "paintsplash.h"
#include "g_globals.h"

struct Object0253A40C {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(Object0253A40C, mField0x14, 0x14);

static Object0253A40C* callGlobalThenMark_0253A40C()
{
    PAINTSPLASH_FUNC(0x0253A40C, Object0253A40C*);
    gabi::call<void>(0x022A505C, gabi::at<Object0253A40C>(g_100B5F24.get()));
    Object0253A40C* object = gabi::call<Object0253A40C*>(0x0211CF98, gabi::at<Object0253A40C>(g_100B5F3C.get()));
    object->mField0x14 = 1;
    return object;
}

VERIFY(0x0253A40C, callGlobalThenMark_0253A40C);
