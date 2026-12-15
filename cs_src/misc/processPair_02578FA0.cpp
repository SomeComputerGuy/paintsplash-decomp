#include "paintsplash.h"

static constexpr u32 kSingletonWordAddress = 0x100B5F3Cu;

struct Pair02578FA0 {
    be<u32> mField0x00;
    be<u32> mField0x04;
};

struct Destination02578FA0 {
    be<u32> mField0x00;
    be<u32> mField0x04;
    be<u32> mField0x08;
    be<u32> mField0x0C;
};

PAINTSPLASH_OFFSET(Pair02578FA0, mField0x00, 0x00);
PAINTSPLASH_OFFSET(Pair02578FA0, mField0x04, 0x04);
PAINTSPLASH_OFFSET(Destination02578FA0, mField0x00, 0x00);
PAINTSPLASH_OFFSET(Destination02578FA0, mField0x04, 0x04);
PAINTSPLASH_OFFSET(Destination02578FA0, mField0x08, 0x08);
PAINTSPLASH_OFFSET(Destination02578FA0, mField0x0C, 0x0C);

static void processPair02578FA0(Destination02578FA0* destination, u32 source)
{
    PAINTSPLASH_FUNC(0x02578FA0, void, destination, source);
    gabi::FrameLocal<Pair02578FA0> local(8u);
    u32 object;
    u32 converted;
    u32 current;
    gabi::store<u32>(gabi::call<u32>(0x0211CF98, gabi::load<u32>(kSingletonWordAddress)) + 0x14u, 1u), object = gabi::call<u32>(0x0226DBCC, source), converted = gabi::call<u32>(0x02317740, object), current = converted != 0 ? gabi::call<u32>(0x022692E4, converted) : converted, local->mField0x00 = 0, local->mField0x04 = 0, gabi::call<void>(0x02414A6C, local.get(), current), current = current != 0 ? gabi::load<u32>(current + 0x14u) : current;
    destination->mField0x00 = local->mField0x00, destination->mField0x04 = local->mField0x04, destination->mField0x08 = current, destination->mField0x0C = 0;
}

VERIFY(0x02578FA0, processPair02578FA0);
