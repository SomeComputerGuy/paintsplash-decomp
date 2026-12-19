#include "paintsplash.h"
#include "g_globals.h"

struct Obj02437E74 {
    u8 _opaque;
};

static void clearSlots02437E74(Obj02437E74* self, u32 index)
{
    PAINTSPLASH_FUNC(0x02437E74, void, self, index);
    u32 slot = (index << 2) & 0xFFFFFFFCu;
    u32 firstAddress = gabi::ea(self) + 0x3Cu + slot;
    u32 first = gabi::load<u32>(firstAddress);
    if ((s32)first != 0) {
        gabi::call<void>(0x0267C3F0, first); gabi::store<u32>(firstAddress, 0u);
    }
    u32 secondAddress = gabi::ea(self) + 0xCu + slot;
    u32 second = gabi::load<u32>(secondAddress);
    if ((s32)second != 0) {
        gabi::call<void>(0x0233D954, g_100B5EE4.get(), second); gabi::store<u32>(secondAddress, 0u);
    }
}

VERIFY(0x02437E74, clearSlots02437E74);
