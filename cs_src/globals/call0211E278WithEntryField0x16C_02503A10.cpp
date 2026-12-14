#include "paintsplash.h"

struct Manager02503A10 {
    u8 _pad0x180[0x180];
    be<u32> mTableBase;
    u8 _pad0x18[0x18];
    be<u32> mTableIndex;
};

struct SubObject02503A10 {
    gptr<Manager02503A10> mField0x0;
};

struct Mid02503A10 {
    u8 _pad0x1BC[0x1BC];
    gptr<SubObject02503A10> mField0x1BC;
};

struct Next02503A10 {
    u8 _pad0x4[0x4];
    gptr<Mid02503A10> mField0x4;
};

struct Outer02503A10 {
    u8 _pad0x188[0x188];
    gptr<Next02503A10> mField0x188;
};

struct Holder02503A10 {
    gptr<Outer02503A10> mInstance;
};

PAINTSPLASH_OFFSET(Manager02503A10, mTableBase, 0x180);
PAINTSPLASH_OFFSET(Manager02503A10, mTableIndex, 0x19C);
PAINTSPLASH_OFFSET(Mid02503A10, mField0x1BC, 0x1BC);
PAINTSPLASH_OFFSET(Next02503A10, mField0x4, 0x4);
PAINTSPLASH_OFFSET(Outer02503A10, mField0x188, 0x188);

static u32 call0211E278WithEntryField0x16C_02503A10(u8* destination)
{
    PAINTSPLASH_FUNC(0x02503A10, u32, destination);
    Manager02503A10* manager = gabi::at<Holder02503A10>(0x100B5EECu)->mInstance->mField0x188->mField0x4->mField0x1BC->mField0x0.get();
    u32 entryAddress = gabi::load<u32>(manager->mTableBase + ((manager->mTableIndex << 2) & ~3u));
    return gabi::call<u32>(0x0211E278, destination, entryAddress + 0x16Cu);
}

VERIFY(0x02503A10, call0211E278WithEntryField0x16C_02503A10);
