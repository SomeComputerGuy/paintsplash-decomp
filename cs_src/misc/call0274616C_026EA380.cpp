#include "paintsplash.h"

struct Opaque026EA380 {
    u8 _opaque;
};

static void call0274616C_026EA380()
{
    PAINTSPLASH_FUNC(0x026EA380, void);
    gabi::call<void>(0x0274616C, gabi::at<Opaque026EA380>(0x10173DD4u), 0x30u, 0x28u, gabi::at<Opaque026EA380>(0x026EAC98u), 0u, 0u);
}

VERIFY(0x026EA380, call0274616C_026EA380);
