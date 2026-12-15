#include "paintsplash.h"

struct FloatDefaults021730CC {
    be<f32> mFirst;
    be<f32> mSecond;
    be<f32> mThird;
    u8 _pad0xC[4];
    be<u32> mWord0x10;
    be<u32> mWord0x14;
    be<u32> mWord0x18;
    be<u32> mWord0x1C;
};

PAINTSPLASH_OFFSET(FloatDefaults021730CC, mThird, 8);
PAINTSPLASH_OFFSET(FloatDefaults021730CC, mWord0x10, 0x10);
PAINTSPLASH_OFFSET(FloatDefaults021730CC, mWord0x1C, 0x1C);
PAINTSPLASH_SIZE(FloatDefaults021730CC, 0x20);

static void loadFloatDefaults_021730CC()
{
    PAINTSPLASH_FUNC(0x021730CC, void);
    FloatDefaults021730CC* globals = gabi::at<FloatDefaults021730CC>(0x100D69D8u); f32 first = gabi::load<f32>(0x1001C6E4u), second = gabi::load<f32>(0x1001C6E8u);
    be<f32>* floatOut = &globals->mFirst;
    be<u32>* wordOut = reinterpret_cast<be<u32>*>(floatOut) + 4;
    *floatOut++ = first, *floatOut++ = second, *floatOut = second, *wordOut++ = 0u, *wordOut++ = 0u, *wordOut++ = 0u, *wordOut = 0u;
}

VERIFY(0x021730CC, loadFloatDefaults_021730CC);
