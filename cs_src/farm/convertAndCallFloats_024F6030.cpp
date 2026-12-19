#include "paintsplash.h"
#include "g_globals.h"

struct Value024F6030 {
    u8 _opaque;
};

static void convertAndCall024F6030(Value024F6030* self, Value024F6030* second, Value024F6030* third, Value024F6030* fourth, f32 first, f32 secondF, f32 thirdF)
{
    PAINTSPLASH_FUNC(0x024F6030, void, self, second, third, fourth, first, secondF, thirdF);
    u32 converted = gabi::call<u32>(0x021348B0, gabi::call<u32>(0x02414A40, self));
    gabi::call<void>(0x02136B2C, converted, second, third, fourth, first, secondF, thirdF);
    u32 locked = gabi::call<u32>(0x0211CF98, g_100B5F3C.get());
    gabi::store<u32>(locked + 0x14u, 1u);
}

VERIFY(0x024F6030, convertAndCall024F6030);
