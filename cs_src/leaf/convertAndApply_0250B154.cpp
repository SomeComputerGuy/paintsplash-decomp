#include "paintsplash.h"

struct Opaque0250B154 {
    u8 _opaque;
};

static void convertAndApply_0250B154(Opaque0250B154* self, u32 arg4)
{
    PAINTSPLASH_FUNC(0x0250B154, void, self, arg4);
    u32 converted = gabi::call<u32>(0x0211E564, arg4);
    gabi::call<u32>(0x0224B60C, self, converted);
}

VERIFY(0x0250B154, convertAndApply_0250B154);
