#include "paintsplash.h"

struct LocalSlots_0255D990 {
    be<u32> mSlot8;
    be<u32> mSlotC;
};

static u32 pickSlot_0255D990(u32 seq, u32 expected, u32 wanted, u32 other)
{
    return seq == expected ? wanted : other;
}

static u32 callWithLocalSlots_0255D990(u32 arg3, u32 arg4, u32 arg5)
{
    PAINTSPLASH_FUNC(0x0255D990, u32, arg3, arg4, arg5);
    u32 seq = 0;
    gabi::Local<LocalSlots_0255D990> slots;
    slots->mSlotC = pickSlot_0255D990(seq, 0u, 0xFFFFFFFFu, 0u), seq += 1;
    slots->mSlot8 = pickSlot_0255D990(seq, 1u, 0xFFFFFFFFu, 0u), seq += 1;
    gabi::call<void>(0x0255D7AC, arg3, arg4, arg5, gabi::ea(&slots->mSlotC), gabi::ea(&slots->mSlot8));
    return slots->mSlot8.get();
}

VERIFY(0x0255D990, callWithLocalSlots_0255D990);
