#include "paintsplash.h"

struct Self026019F0 {
    u8 _pad0x100[0x100];
    be<u32> mField0x100;
};

PAINTSPLASH_OFFSET(Self026019F0, mField0x100, 0x100);

static u32 validatePair_026019F0(Self026019F0* self, f32 first, f32 second)
{
    PAINTSPLASH_FUNC(0x026019F0, u32, self, first, second);
    u32 object = gabi::call<u32>(0x02631BDC, gabi::at<Self026019F0>(gabi::ea(self) + 0x100u), 0x1008CFFCu);
    if ((s32)object == 0) return 0u;
    if ((s32)gabi::call<u32>(0x0262EF94, object) == 0) return 0u;
    if ((s32)gabi::call<u32>(0x0262EFD0, object, (u32)gabi::ftoi(first), (u32)gabi::ftoi(second)) == 0) return 0u;
    return 1u;
}

VERIFY(0x026019F0, validatePair_026019F0);
