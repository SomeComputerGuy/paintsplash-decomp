#include "paintsplash.h"
#include "g_globals.h"

struct GlobalObject02212AAC {
    u8 _pad0x80[0x80];
    be<f32> mField0x80;
};

PAINTSPLASH_OFFSET(GlobalObject02212AAC, mField0x80, 0x80);

PAINTSPLASH_OPAQUE(GlobalTarget02212AAC);

static void copyGlobalFloatAndCall02211830_02212AAC()
{
    PAINTSPLASH_FUNC(0x02212AAC, void);
    gabi::at<GlobalObject02212AAC>(0x100D7CF8u)->mField0x80 = g_10024A24.get();
    gabi::call<void>(0x02211830, gabi::at<GlobalTarget02212AAC>(0x100D7D80u));
}

VERIFY(0x02212AAC, copyGlobalFloatAndCall02211830_02212AAC);
