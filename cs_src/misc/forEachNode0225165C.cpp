#include "paintsplash.h"

struct Obj0225165C {
    u8 _pad0x28[0x28];
    u8 _opaque;
};

static void forEachNode0225165C(Obj0225165C* self, u32 arg2, u32 arg3)
{
    PAINTSPLASH_FUNC(0x0225165C, void, self, arg2, arg3);
    u8* list = reinterpret_cast<u8*>(self) + 0x28;
    u32 node = gabi::call<u32>(0x02250520, list);
    while ((s32)node != 0) {
        u32 inner = gabi::load<u32>(node + 4);
        u32 vtable = gabi::load<u32>(inner + 0x974);
        u32 func = gabi::load<u32>(vtable + 0xAC);
        gabi::call_ptr<void>(func, inner, arg2, arg3);
        node = gabi::call<u32>(0x0225056C, list, node);
    }
}

VERIFY(0x0225165C, forEachNode0225165C);
