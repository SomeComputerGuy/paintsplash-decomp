#include "paintsplash.h"

struct DriverCommandManager026DD398 {
    u8 _opaque;
};

struct Guard026DD398 {
    be<u32> mConstructed;
};

PAINTSPLASH_SIZE(Guard026DD398, 4);

static DriverCommandManager026DD398* driverCommandTaskThreadInstance026DD398()
{
    PAINTSPLASH_FUNC(0x026DD398, DriverCommandManager026DD398*);
    if (!gabi::at<Guard026DD398>(0x101749B0u)->mConstructed) {
        gabi::at<Guard026DD398>(0x101749B0u)->mConstructed = 1;
        gabi::call<void>(0x026D2D7C, gabi::at<DriverCommandManager026DD398>(0x10169CB4u));
        gabi::call<void>(0x0274626C, 0x100CE510u);
    }
    return gabi::at<DriverCommandManager026DD398>(0x10169CB4u);
}

VERIFY(0x026DD398, driverCommandTaskThreadInstance026DD398);
