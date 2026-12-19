#include "paintsplash.h"
#include "g_globals.h"

static u32 call0213B4F8WithGlobalFloat_0213B704(u8* self, f32 argumentF1, f32 argumentF2, f32 argumentF3)
{
    PAINTSPLASH_FUNC(0x0213B704, u32, self, argumentF1, argumentF2, argumentF3);
    return gabi::call<u32>(0x0213B4F8, self, 1u, 0xFFFFFFFFu, argumentF1, argumentF2, argumentF3, g_100191C0.get());
}

VERIFY(0x0213B704, call0213B4F8WithGlobalFloat_0213B704);
