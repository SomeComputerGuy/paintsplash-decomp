#include "paintsplash.h"

struct Obj020F9A38 {
    u8 _pad0x9C[0x9C];
    be<u32> mFlags0x9C;
    u8 _pad0xA4[0xA4 - 0xA0];
    be<u32> mField0xA4;
    u8 _pad0xB0[0xB0 - 0xA8];
    be<u32> mField0xB0;
};

PAINTSPLASH_OFFSET(Obj020F9A38, mFlags0x9C, 0x9C);
PAINTSPLASH_OFFSET(Obj020F9A38, mField0xA4, 0xA4);
PAINTSPLASH_OFFSET(Obj020F9A38, mField0xB0, 0xB0);

static u32 dispatchByFlags_020F9A38(u32 unusedArg, Obj020F9A38* obj, u32 thirdArg)
{
    PAINTSPLASH_FUNC(0x020F9A38, u32, unusedArg, obj, thirdArg);
    u32 flags = obj->mFlags0x9C;
    if ((flags & 0x200000u) != 0) {
        u32 saved = gabi::call<u32>(0x020E8354, obj);
        gabi::call<u32>(0x020F9A1C, obj, saved);
        return saved;
    }
    if ((flags & 0x40u) != 0) {
        u32 fieldB0 = obj->mField0xB0;
        return gabi::call<u32>(0x020E828C, thirdArg, fieldB0, obj);
    }
    if ((flags & 1u) != 0) {
        u32 fieldA4 = obj->mField0xA4;
        return gabi::call<u32>(0x020E8340, thirdArg, fieldA4);
    }
    u32 saved = gabi::call<u32>(0x020E8354, obj);
    u32 field0xB0 = obj->mField0xB0;
    if (field0xB0 != 0) {
        gabi::call<u32>(0x020E8494, thirdArg, saved, field0xB0);
    }
    return saved;
}

VERIFY(0x020F9A38, dispatchByFlags_020F9A38);
