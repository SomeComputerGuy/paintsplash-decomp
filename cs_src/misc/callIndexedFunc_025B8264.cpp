#include "paintsplash.h"

struct IndexedOwner025B8264 {
    u8 _pad0x738[0x738];
    be<u32> mField0x738;
    be<s32> mField0x73C;
};

PAINTSPLASH_OFFSET(IndexedOwner025B8264, mField0x738, 0x738);
PAINTSPLASH_OFFSET(IndexedOwner025B8264, mField0x73C, 0x73C);

static u32 callIndexedFunc_025B8264(IndexedOwner025B8264* self, u32 index, f32 floatR1, f32 floatR2)
{
    PAINTSPLASH_FUNC(0x025B8264, u32, self, index, floatR1, floatR2);
    if (self->mField0x73C == 2) {
        return gabi::ea(self);
    }
    u32 entry = gabi::ea(self) + 8 + self->mField0x738 * 0x170u + (((index << 3) | (index >> 29)) & 0xFFFFFFF8u);
    u32 resolved = gabi::call<u32>(0x02414A40, entry);
    if (resolved == 0) {
        return 0;
    }
    u32 table = gabi::load<u32>(resolved + 0xC);
    u32 firstFunc = gabi::load<u32>(table + 0xD4);
    u32 firstResult = gabi::call_ptr<u32>(firstFunc, resolved);
    if (firstResult == 0) {
        return 0;
    }
    u32 secondTable = gabi::load<u32>(resolved + 0x18);
    u32 secondFunc = gabi::load<u32>(secondTable + 0x74);
    return gabi::call_ptr<u32>(secondFunc, resolved + 0x10, floatR1, floatR2);
}

VERIFY(0x025B8264, callIndexedFunc_025B8264);
