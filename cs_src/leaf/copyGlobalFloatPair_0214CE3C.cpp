#include "paintsplash.h"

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
    f32 second = gabi::load<f32>(0x1001A410u);
    gabi::object_at<GlobalFloatDest0214CE3C>(0x100D5AB8u).mField0x0 = gabi::load<f32>(0x1001A40Cu), gabi::object_at<GlobalFloatDest0214CE3C>(0x100D5AB8u).mField0x8 = second, gabi::object_at<GlobalFloatDest0214CE3C>(0x100D5AB8u).mField0x4 = second;
}

VERIFY(0x0214CE3C, copyGlobalFloatPair_0214CE3C);
