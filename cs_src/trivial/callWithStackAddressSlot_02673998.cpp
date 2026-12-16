#include "paintsplash.h"

struct Object02673998 {
    u8 _pad0x8[0x8];
    be<u32> mField0x8;
};

PAINTSPLASH_OFFSET(Object02673998, mField0x8, 0x8);

static u32 callWithStackAddressSlot_02673998(Object02673998* object, u32 secondArg)
{
    PAINTSPLASH_FUNC(0x02673998, u32, object, secondArg);
    u32 fetched = gabi::call<u32>(0x02673768, 0u, secondArg);
    constexpr u32 kSlotOffset = 8u;
    static_assert(kSlotOffset + sizeof(u64) <= 0x10u);
    gabi::FrameLocal<u64> outAddress(kSlotOffset);
    gabi::store<u32>(gabi::ea(outAddress.get()), gabi::ea(&object->mField0x8));
    return gabi::call<u32>(0x026965E0, gabi::ea(object) + 4u, outAddress.get(), fetched);
}

VERIFY(0x02673998, callWithStackAddressSlot_02673998);
