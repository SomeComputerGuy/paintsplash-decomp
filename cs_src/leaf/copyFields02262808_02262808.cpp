#include "paintsplash.h"
#include "g_globals.h"

struct Object02262808 {
    u8 _pad0x4F4[0x4F4];
    be<f32> mField0x4F4;
    be<f32> mField0x4F8;
};

PAINTSPLASH_OFFSET(Object02262808, mField0x4F4, 0x4F4);
PAINTSPLASH_OFFSET(Object02262808, mField0x4F8, 0x4F8);

static void copyFields02262808(Object02262808* first, Object02262808* second)
{
    PAINTSPLASH_FUNC(0x02262808, void, first, second);
    if (gabi::ea(first) == gabi::ea(second)) return;
    u32 firstResult = gabi::call<u32>(0x0226272C, second);
    gabi::call<u32>(0x022627F8, second);
    gabi::call<void>(0x0226228C, first, firstResult);
    u32 subObject = gabi::call<u32>(0x02262800, second);
    first->mField0x4F4 = gabi::load<f32>(subObject + 0x278u);
    first->mField0x4F8 = gabi::load<f32>(gabi::call<u32>(0x02262800, second) + 0x27Cu);
    gabi::call<void>(0x022623D4, first, g_1002A628.get());
}

VERIFY(0x02262808, copyFields02262808);
