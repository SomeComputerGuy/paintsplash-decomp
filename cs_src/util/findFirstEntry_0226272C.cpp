#include "paintsplash.h"
#include "g_globals.h"
#include "g_globals.h"

struct Self0226272C {
    u8 _pad0x67C[0x67C];
    be<u32> mField0x67C;
};

PAINTSPLASH_OFFSET(Self0226272C, mField0x67C, 0x67C);

static u32 findFirstEntry_0226272C(Self0226272C* self)
{
    PAINTSPLASH_FUNC(0x0226272C, u32, self);
    u32 listObj = gabi::call<u32>(0x02271240, gabi::ea(self) + 0x67Cu); u32 remaining = 0x10; u32 index = 0;
    for (;;) {
        u32 res = gabi::call<u32>(0x021C7648, listObj, index);
        if (res != 0) {
            u32 first = gabi::load<u32>(res);
            if (first != 0) {
                return first + 0xC4u;
            }
        }
        remaining--;
        index++;
        if (remaining == 0) {
            break;
        }
    }
    if (g_10125F9C.get() == 0) {
        gabi::store<u32>(0x10125F9Cu, 1u);
        f32 v = g_1002A628.get();
        gabi::store<f32>(0x10125F8Cu, v);
        gabi::store<f32>(0x10125F90u, v);
        gabi::store<f32>(0x10125F94u, v);
        gabi::store<f32>(0x10125F98u, v);
    }
    return 0x10125F8Cu;
}

VERIFY(0x0226272C, findFirstEntry_0226272C);
