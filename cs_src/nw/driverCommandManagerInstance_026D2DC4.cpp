#include "paintsplash.h"

struct DriverCommandManager026D2DC4 {
    u8 _opaque;
};

struct Guard026D2DC4 {
    be<u32> mConstructed;
};

PAINTSPLASH_SIZE(Guard026D2DC4, 4);

static DriverCommandManager026D2DC4* driverCommandManagerInstance026D2DC4()
{
    PAINTSPLASH_FUNC(0x026D2DC4, DriverCommandManager026D2DC4*);
    if (!gabi::at<Guard026D2DC4>(0x10174554u)->mConstructed) {
        gabi::at<Guard026D2DC4>(0x10174554u)->mConstructed = 1, gabi::call<void>(0x026D2D7C, gabi::at<DriverCommandManager026D2DC4>(0x101697F8u));
        gabi::call<void>(0x0274626C, 0x100CE4F8u);
    }
    return gabi::at<DriverCommandManager026D2DC4>(0x101697F8u);
}

VERIFY(0x026D2DC4, driverCommandManagerInstance026D2DC4);
