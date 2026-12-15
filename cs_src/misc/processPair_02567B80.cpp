#include "paintsplash.h"

static constexpr u32 kSingletonWordAddress = 0x100B5F3Cu;

struct Pair02567B80 {
    be<u32> mField0x00;
    be<u32> mField0x04;
};

struct Destination02567B80 {
    be<u32> mField0x00;
    be<u32> mField0x04;
    be<u32> mField0x08;
    be<u32> mField0x0C;
};

PAINTSPLASH_OFFSET(Pair02567B80, mField0x00, 0x00);
PAINTSPLASH_OFFSET(Pair02567B80, mField0x04, 0x04);
PAINTSPLASH_OFFSET(Destination02567B80, mField0x00, 0x00);
PAINTSPLASH_OFFSET(Destination02567B80, mField0x04, 0x04);
PAINTSPLASH_OFFSET(Destination02567B80, mField0x08, 0x08);
PAINTSPLASH_OFFSET(Destination02567B80, mField0x0C, 0x0C);

static void processPair02567B80(Destination02567B80* destination, u32 source)
{
    PAINTSPLASH_FUNC(0x02567B80, void, destination, source);
    gabi::FrameLocal<Pair02567B80> local(8u);
    u32 object;
    u32 field;
    u32 current;
    gabi::store<u32>(gabi::call<u32>(0x0211CF98, gabi::load<u32>(kSingletonWordAddress)) + 0x14u, 1u), object = gabi::call<u32>(0x0226DBCC, source), field = gabi::load<u32>(object + 0xF24u), current = field != 0 ? gabi::call<u32>(0x022692E4, field) : field, local->mField0x00 = 0, local->mField0x04 = 0, gabi::call<void>(0x02414A6C, local.get(), current), current = current != 0 ? gabi::load<u32>(current + 0x14u) : current;
    destination->mField0x00 = local->mField0x00, destination->mField0x04 = local->mField0x04, destination->mField0x08 = current, destination->mField0x0C = 0;
}

VERIFY(0x02567B80, processPair02567B80);
