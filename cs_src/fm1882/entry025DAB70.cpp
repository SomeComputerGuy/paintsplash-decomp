#include "paintsplash.h"
#include "Class_100887E4.h"
#include "g_globals.h"

static u32 decomp025DAB70(Class_100887E4* self, u32 arg4)
{
    PAINTSPLASH_FUNC(0x025DAB70, u32, self, arg4);
    if (gabi::call<u32>(0x025D8B7C, self) != 0)
        return 0;
    if ((u32)self->field_0x5C != arg4)
        return 0;
    f32 a = gabi::load<f32>((u32)self->field_0x2C + 0x168), b = g_10088750.get();
    if (!(a < b)) {
        if (self->field_0x78 != 0)
            return 0;
        return 1;
    }
    if (gabi::call<u32>(0x025D9E8C, self) != 0)
        return 1;
    if (gabi::call<u32>(0x025DA3DC, self) != 0)
        return 1;
    u32 mutex1 = gabi::call<u32>(0x026D5C78) + 0x928;
    gabi::call<void>(0xC0004708, mutex1);
    u32 field30 = (u32)self->field_0x30, mutex2 = gabi::call<u32>(0x026D5C78) + 0x928;
    gabi::call<void>(0xC00047B0, mutex2);
    return field30 != 0 ? 1u : 0u;
}

VERIFY(0x025DAB70, decomp025DAB70);
