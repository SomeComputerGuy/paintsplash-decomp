#include "paintsplash.h"

struct Sub021C1314 {
    u8 _pad0x10[0x10];
    be<u32> mField0x10;
    u8 _pad0x0C[0x0C];
    be<f32> mFloat0x20;
    be<f32> mFloat0x24;
    be<f32> mFloat0x28;
};

PAINTSPLASH_OFFSET(Sub021C1314, mField0x10, 0x10);
PAINTSPLASH_OFFSET(Sub021C1314, mFloat0x20, 0x20);
PAINTSPLASH_OFFSET(Sub021C1314, mFloat0x24, 0x24);
PAINTSPLASH_OFFSET(Sub021C1314, mFloat0x28, 0x28);

static void applyFloatsToEntry_021C1314(u32 self, u32 arg, f32 first, f32 second, f32 third)
{
    PAINTSPLASH_FUNC(0x021C1314, void, self, arg, first, second, third);
    u32 lookedUp = gabi::call<u32>(0x02414A40, self + 0x2BB8u);
    u32 next = gabi::call<u32>(0x02134BE0, lookedUp);
    u32 object = gabi::call<u32>(0x02166BEC, next, 0u);
    u32 indexWord = gabi::load<u32>(object + 0x57CCu);
    u32 base = gabi::call<u32>(0x02160044, object, arg);
    u32 offset = (((indexWord << 2) | (indexWord >> 30)) & 0xFFFFFFFCu);
    u32 entry = gabi::load<u32>(base + 0xA8u + offset);
    if (entry != 0u) {
        Sub021C1314* sub = gabi::at<Sub021C1314>(gabi::load<u32>(entry + 0x6Cu));
        if (!(sub->mFloat0x20.get() == first)) {
            sub->mFloat0x20 = first, gabi::store<u8>(sub->mField0x10.get(), 1u);
        }
        if (!(sub->mFloat0x24.get() == second)) {
            sub->mFloat0x24 = second, gabi::store<u8>(sub->mField0x10.get(), 1u);
        }
        if (!(sub->mFloat0x28.get() == third)) {
            sub->mFloat0x28 = third, gabi::store<u8>(sub->mField0x10.get(), 1u);
        }
        u32 reloaded = gabi::load<u32>(base + 0xA8u + offset);
        gabi::call<void>(0x0238789C, reloaded);
    }
}

VERIFY(0x021C1314, applyFloatsToEntry_021C1314);
