#include "paintsplash.h"

struct GlobalFloatDest0214C1F8 {
    be<f32> mField0x0;
    be<f32> mField0x4;
    be<f32> mField0x8;
};

PAINTSPLASH_OFFSET(GlobalFloatDest0214C1F8, mField0x0, 0x0);
PAINTSPLASH_OFFSET(GlobalFloatDest0214C1F8, mField0x4, 0x4);
PAINTSPLASH_OFFSET(GlobalFloatDest0214C1F8, mField0x8, 0x8);

static void copyGlobalFloatPair_0214C1F8()
{
    PAINTSPLASH_FUNC(0x0214C1F8, void);
    f32 second = gabi::load<f32>(0x1001A23Cu);
    gabi::object_at<GlobalFloatDest0214C1F8>(0x100D5AACu).mField0x0 = gabi::load<f32>(0x1001A238u), gabi::object_at<GlobalFloatDest0214C1F8>(0x100D5AACu).mField0x8 = second, gabi::object_at<GlobalFloatDest0214C1F8>(0x100D5AACu).mField0x4 = second;
}

VERIFY(0x0214C1F8, copyGlobalFloatPair_0214C1F8);
