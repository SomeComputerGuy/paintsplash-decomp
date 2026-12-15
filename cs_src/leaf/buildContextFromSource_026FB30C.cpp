#include "paintsplash.h"

struct SourceBlock026FB30C {
    u8 _pad0x8[0x8];
    be<u16> mField0x8;
};

struct DestBlock026FB30C {
    u8 _pad0x324[0x324];
    be<u16> mField0x324;
};

struct BuiltBlock026FB30C {
    be<u32> mField0x0;
    be<u32> mField0x4;
    u8 _pad0x8[8];
    be<u32> mField0x10;
    be<u32> mCopiedWords0x14[35];
};

PAINTSPLASH_OFFSET(SourceBlock026FB30C, mField0x8, 0x8);
PAINTSPLASH_OFFSET(DestBlock026FB30C, mField0x324, 0x324);
PAINTSPLASH_OFFSET(BuiltBlock026FB30C, mField0x4, 0x4);
PAINTSPLASH_OFFSET(BuiltBlock026FB30C, mField0x10, 0x10);
PAINTSPLASH_OFFSET(BuiltBlock026FB30C, mCopiedWords0x14, 0x14);

static void buildContextFromSource_026FB30C(DestBlock026FB30C* dest, SourceBlock026FB30C* source)
{
    PAINTSPLASH_FUNC(0x026FB30C, void, dest, source);
    dest->mField0x324 = source->mField0x8; u32 context = gabi::call<u32>(0x026D2DC4u); u32 blockAddress = gabi::call<u32>(0x026D3178u, context, 0xA0u); BuiltBlock026FB30C* block = gabi::at<BuiltBlock026FB30C>(blockAddress); block->mField0x4 = 0x33u; block->mField0x10 = gabi::ea(dest) + 0x338u;
    for (u32 index = 0; index < 0x23u; index++) {
        gabi::store<u32>(gabi::ea(block) + 0x14u + index * 4u, gabi::load<u32>(gabi::ea(source) + index * 4u));
    }
    gabi::call<void>(0x026D2EC4u, context, blockAddress);
    for (u32 band = 0; band < 8u; band++) {
        u8 flag = gabi::load<u8>(gabi::ea(source) + 0x17u + band * 0xEu);
        if (flag != 0) {
            u32 increment = 1u << band;
            for (u32 step = 0; step < flag; step++) {
                u32 addendAddress = gabi::ea(dest) + 0x328u + step * 4u;
                gabi::store<u32>(addendAddress, gabi::load<u32>(addendAddress) + increment);
            }
        }
    }
}

VERIFY(0x026FB30C, buildContextFromSource_026FB30C);
