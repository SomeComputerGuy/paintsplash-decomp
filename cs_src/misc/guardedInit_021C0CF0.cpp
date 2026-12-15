#include "paintsplash.h"

struct Guarded021C0CF0 {
    u8 _opaque;
};

static u32 guardedInit_021C0CF0(Guarded021C0CF0* self)
{
    PAINTSPLASH_FUNC(0x021C0CF0, u32, self);
    u32 intermediate = gabi::call<u32>(0x02414A40u, reinterpret_cast<void*>(reinterpret_cast<u8*>(self) + 0x2BB8u));
    intermediate = gabi::call<u32>(0x02134BE0u, intermediate);
    u32 result = gabi::call<u32>(0x0216704Cu, intermediate);
    if (result == 0) {
        return result;
    }
    return gabi::call<u32>(0x02167060u, intermediate);
}

VERIFY(0x021C0CF0, guardedInit_021C0CF0);
