#include "paintsplash.h"
#include "g_globals.h"

struct GlobalFloatDest0214CE3C {
    be<f32> mField0x0;
    be<f32> mField0x4;
    be<f32> mField0x8;
};

PAINTSPLASH_OFFSET(GlobalFloatDest0214CE3C, mField0x0, 0x0);
PAINTSPLASH_OFFSET(GlobalFloatDest0214CE3C, mField0x4, 0x4);
PAINTSPLASH_OFFSET(GlobalFloatDest0214CE3C, mField0x8, 0x8);

static void copyGlobalFloatPair_0214CE3C()
{
    PAINTSPLASH_FUNC(0x0214CE3C, void);
    f32 second = g_1001A410.get();
    gabi::object_at<GlobalFloatDest0214CE3C>(0x100D5AB8u).mField0x0 = g_1001A40C.get(), gabi::object_at<GlobalFloatDest0214CE3C>(0x100D5AB8u).mField0x8 = second, gabi::object_at<GlobalFloatDest0214CE3C>(0x100D5AB8u).mField0x4 = second;
}

VERIFY(0x0214CE3C, copyGlobalFloatPair_0214CE3C);
