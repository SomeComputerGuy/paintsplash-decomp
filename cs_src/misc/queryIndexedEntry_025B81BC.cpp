#include "paintsplash.h"

struct IndexedOwner025B81BC {
    u8 _pad0x738[0x738];
    be<u32> mField0x738;
    be<u32> mField0x73C;
};

struct IndexedEntry025B81BC {
    u8 _pad0xC[0xC];
    be<u32> mField0xC;
};

struct IndexedVtable025B81BC {
    u8 _pad0xD4[0xD4];
    be<u32> mField0xD4;
};

PAINTSPLASH_OFFSET(IndexedOwner025B81BC, mField0x738, 0x738);
PAINTSPLASH_OFFSET(IndexedEntry025B81BC, mField0xC, 0xC);
PAINTSPLASH_OFFSET(IndexedVtable025B81BC, mField0xD4, 0xD4);

static f32 queryIndexedEntry_025B81BC(IndexedOwner025B81BC* self, u32 argument, u32 index)
{
    PAINTSPLASH_FUNC(0x025B81BC, f32, self, argument, index);
    if (self->mField0x73C == 2u) {
        return gabi::load<f32>(0x10087978u);
    }
    u32 offset = ((index << 3) | (index >> 29)) & 0xFFFFFFF8u;
    u32 entryAddress = gabi::ea(self) + 8u + self->mField0x738 * 0x170u + offset;
    u32 resolved = gabi::call<u32>(0x02414A40, entryAddress);
    if (resolved == 0u) {
        return gabi::load<f32>(0x10087978u);
    }
    u32 target = gabi::at<IndexedEntry025B81BC>(resolved)->mField0xC;
    u32 function = gabi::at<IndexedVtable025B81BC>(target)->mField0xD4;
    u32 result = gabi::call_ptr<u32>(function, resolved);
    if (result == 0u) {
        return gabi::load<f32>(0x10087978u);
    }
    return gabi::call<f32>(0x025DAD34, resolved, argument);
}

VERIFY(0x025B81BC, queryIndexedEntry_025B81BC);
