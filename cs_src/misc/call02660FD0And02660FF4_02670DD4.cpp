#include "paintsplash.h"

struct Obj02670DD4 {
    u8 _opaque;
};

static void call02660FD0And02660FF4_02670DD4(Obj02670DD4* self, u32 argument, u32 value)
{
    PAINTSPLASH_FUNC(0x02670DD4, void, self, argument, value);
    gabi::call<void>(0x02660FD0, self, argument);
    gabi::call<void>(0x02660FF4, self, value);
}

VERIFY(0x02670DD4, call02660FD0And02660FF4_02670DD4);
