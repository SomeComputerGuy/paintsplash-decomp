#include "paintsplash.h"
#include "Class_022D447C.h"

static constexpr u32 kLocalOffset022D447C = 8u;

struct Pair022D447C {
    be<u32> mFirst0x0;
    be<u32> mSecond0x4;
};

struct LocalObject022D447C {
    be<u32> mField0x0;
    be<u32> mField0x4;
    be<u32> mField0x8;
    be<u32> mField0xC;
    be<u32> mField0x10;
    be<u32> mField0x14;
};

struct Table022D447C {
    u8 _pad0xDF8[0xDF8];
    be<u32> mCount0xDF8;
};

PAINTSPLASH_OFFSET(Table022D447C, mCount0xDF8, 0xDF8);

static void copyPairIfWithin_022D447C(Class_022D447C* destination, Table022D447C* table, u32 index)
{
    PAINTSPLASH_FUNC(0x022D447C, void, destination, table, index);
    gabi::FrameLocal<LocalObject022D447C> local(kLocalOffset022D447C);
    if (index < table->mCount0xDF8.get()) {
        u32 value = gabi::load<u32>(gabi::ea(table) + ((index << 2u) & 0xFFFFFFFCu) + 0xCF8u);
        gabi::call<void>(0x02414A6Cu, gabi::at<Pair022D447C>(gabi::ea(&local->mField0x10)), value), local->mField0x0 = local->mField0x10.get(), local->mField0x4 = local->mField0x14.get();
    }
    destination->field_0x0 = local->mField0x0.get(), destination->field_0x4 = local->mField0x4.get(), destination->field_0x8 = local->mField0x8.get(), destination->field_0xC = local->mField0xC.get();
}

VERIFY(0x022D447C, copyPairIfWithin_022D447C);
