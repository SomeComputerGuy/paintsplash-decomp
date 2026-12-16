#include "paintsplash.h"

struct GlobalFloatDest0212481C {
    be<f32> mField0x0;
    be<f32> mField0x4;
    be<f32> mField0x8;
};

PAINTSPLASH_OFFSET(GlobalFloatDest0212481C, mField0x0, 0x0);
PAINTSPLASH_OFFSET(GlobalFloatDest0212481C, mField0x4, 0x4);
PAINTSPLASH_OFFSET(GlobalFloatDest0212481C, mField0x8, 0x8);

static void copyGlobalFloatPair_0212481C()
{
    PAINTSPLASH_FUNC(0x0212481C, void);
    f32 second = gabi::load<f32>(0x10016AA4u);
    gabi::object_at<GlobalFloatDest0212481C>(0x100D57D0u).mField0x0 = gabi::load<f32>(0x10016AE8u), gabi::object_at<GlobalFloatDest0212481C>(0x100D57D0u).mField0x8 = second, gabi::object_at<GlobalFloatDest0212481C>(0x100D57D0u).mField0x4 = second;
}

VERIFY(0x0212481C, copyGlobalFloatPair_0212481C);
