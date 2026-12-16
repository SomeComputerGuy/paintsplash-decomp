#include "paintsplash.h"

static void call02320604With0220AFC8Result_02326F7C(u32 self, u32 value)
{
    PAINTSPLASH_FUNC(0x02326F7C, void, self, value);
    u32 result = gabi::call<u32>(0x0220AFC8, value);
    gabi::call<void>(0x02320604, self, result);
}

VERIFY(0x02326F7C, call02320604With0220AFC8Result_02326F7C);
