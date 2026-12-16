#include "paintsplash.h"

static constexpr u32 kLocalOffset022CF2A0 = 8u;

struct Pair022CF2A0 {
    be<u32> mFirst0x0;
    be<u32> mSecond0x4;
};

struct LocalObject022CF2A0 {
    be<u32> mField0x0;
    be<u32> mField0x4;
    be<u32> mField0x8;
    be<u32> mField0xC;
    be<u32> mField0x10;
    be<u32> mField0x14;
};

struct Table022CF2A0 {
    u8 _pad0x10C[0x10C];
    be<u32> mCount0x10C;
};

struct Destination022CF2A0 {
    be<u32> mField0x0;
    be<u32> mField0x4;
    be<u32> mField0x8;
    be<u32> mField0xC;
};

PAINTSPLASH_OFFSET(Table022CF2A0, mCount0x10C, 0x10C);
PAINTSPLASH_OFFSET(Destination022CF2A0, mField0x0, 0);
PAINTSPLASH_OFFSET(Destination022CF2A0, mField0x4, 4);
PAINTSPLASH_OFFSET(Destination022CF2A0, mField0x8, 8);
PAINTSPLASH_OFFSET(Destination022CF2A0, mField0xC, 0xC);

static void copyPairIfWithin_022CF2A0(Destination022CF2A0* destination, Table022CF2A0* table, u32 index)
{
    PAINTSPLASH_FUNC(0x022CF2A0, void, destination, table, index);
    gabi::FrameLocal<LocalObject022CF2A0> local(kLocalOffset022CF2A0);
    if (index < table->mCount0x10C.get()) {
        u32 value = gabi::load<u32>(gabi::ea(table) + ((index << 2u) & 0xFFFFFFFCu) + 0xCu);
        gabi::call<void>(0x02414A6Cu, gabi::at<Pair022CF2A0>(gabi::ea(&local->mField0x10)), value), local->mField0x0 = local->mField0x10.get(), local->mField0x4 = local->mField0x14.get();
    }
    destination->mField0x0 = local->mField0x0.get(), destination->mField0x4 = local->mField0x4.get(), destination->mField0x8 = local->mField0x8.get(), destination->mField0xC = local->mField0xC.get();
}

VERIFY(0x022CF2A0, copyPairIfWithin_022CF2A0);
