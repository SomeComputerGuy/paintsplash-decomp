#include "paintsplash.h"
#include "g_globals.h"

struct ChainTarget025551C8 {
    u8 _opaque;
};
struct ChainObject025551C8 {
    be<u32> mField0x0;
    u8 _pad0xD50[0xD50 - 0x4];
    gptr<ChainTarget025551C8> mField0xD50;
};
struct ChainEntry025551C8 {
    u8 _pad0x37C[0x37C];
    gptr<ChainObject025551C8> mField0x37C;
};
struct ChainLevel4025551C8 {
    u8 _pad0x180[0x180];
    be<u32> mBase0x180;
    u8 _pad0x19C[0x19C - 0x184];
    be<u32> mIndex0x19C;
};
struct ChainLevel3025551C8 {
    gptr<ChainLevel4025551C8> mField0x0;
};
struct ChainLevel2025551C8 {
    u8 _pad0x1BC[0x1BC];
    gptr<ChainLevel3025551C8> mField0x1BC;
};
struct ChainLevel1025551C8 {
    u8 _pad0x4[0x4];
    gptr<ChainLevel2025551C8> mField0x4;
};
struct ChainLevel0025551C8 {
    u8 _pad0x188[0x188];
    gptr<ChainLevel1025551C8> mField0x188;
};
struct DerefInput025551C8 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
    u8 _pad0x1C[0x1C - 0x18];
    be<u32> mField0x1C;
};
struct DerefResult025551C8 {
    u8 _opaque;
};
PAINTSPLASH_OFFSET(ChainObject025551C8, mField0xD50, 0xD50);
PAINTSPLASH_OFFSET(ChainEntry025551C8, mField0x37C, 0x37C);
PAINTSPLASH_OFFSET(ChainLevel4025551C8, mBase0x180, 0x180);
PAINTSPLASH_OFFSET(ChainLevel4025551C8, mIndex0x19C, 0x19C);
PAINTSPLASH_OFFSET(ChainLevel2025551C8, mField0x1BC, 0x1BC);
PAINTSPLASH_OFFSET(ChainLevel1025551C8, mField0x4, 0x4);
PAINTSPLASH_OFFSET(ChainLevel0025551C8, mField0x188, 0x188);
PAINTSPLASH_OFFSET(DerefInput025551C8, mField0x1C, 0x1C);
static void dispatchThroughChain025551C8(DerefInput025551C8* self)
{
    PAINTSPLASH_FUNC(0x025551C8, void, self);
    ChainLevel1025551C8* level1 = gabi::at<ChainLevel0025551C8>(g_100B5EEC.get())->mField0x188.get();
    ChainLevel2025551C8* level2 = level1->mField0x4.get();
    ChainLevel3025551C8* level3 = level2->mField0x1BC.get();
    ChainLevel4025551C8* level4 = level3->mField0x0.get();
    u32 entryAddress = level4->mBase0x180.get() + ((level4->mIndex0x19C.get() & 0x3FFFFFFFu) << 2);
    ChainObject025551C8* object = gabi::at<ChainEntry025551C8>(gabi::load<u32>(entryAddress))->mField0x37C.get();
    gabi::call<void>(0x02242074, object->mField0xD50.get(), object->mField0x0.get(), gabi::call<DerefResult025551C8*>(0x0211E564, self), 1u);
}
VERIFY(0x025551C8, dispatchThroughChain025551C8);
