#include "paintsplash.h"
#include "g_globals.h"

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
    f32 second = g_10016AA4.get();
    gabi::object_at<GlobalFloatDest0212481C>(0x100D57D0u).mField0x0 = g_10016AE8.get(), gabi::object_at<GlobalFloatDest0212481C>(0x100D57D0u).mField0x8 = second, gabi::object_at<GlobalFloatDest0212481C>(0x100D57D0u).mField0x4 = second;
}

VERIFY(0x0212481C, copyGlobalFloatPair_0212481C);
