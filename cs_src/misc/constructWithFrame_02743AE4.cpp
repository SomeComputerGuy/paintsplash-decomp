#include "paintsplash.h"

struct Opaque02743AE4 { u8 _opaque; };

static u32 constructWithFrame02743AE4(Opaque02743AE4* self, u32 flag)
{
    PAINTSPLASH_FUNC(0x02743AE4, u32, self, flag);
    Cpu* c = gabi::cpu;
    u32 entrySp = c->r[1];
    c->r[11] = entrySp;
    u32 result = gabi::call<u32>(0x0274E910, self, flag);
    if (result != 0 && (flag & 1u) != 0) result = gabi::call<u32>(0x0241406C, gabi::at<Opaque02743AE4>(result));
    return gabi::call<u32>(0x0274E968, result, flag);
}

VERIFY(0x02743AE4, constructWithFrame02743AE4);
