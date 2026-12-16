#include "paintsplash.h"

struct Source02593A94 {
    u8 _pad0x28[0x28];
    be<u32> mField0x28;
};

struct Global02593A94 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(Source02593A94, mField0x28, 0x28);
PAINTSPLASH_OFFSET(Global02593A94, mField0x14, 0x14);

static void notifyObject_02593A94(u32 selfAddr)
{
    PAINTSPLASH_FUNC(0x02593A94, void, selfAddr);
    Source02593A94* source = gabi::call<Source02593A94*>(0x0265E8E0, selfAddr);
    u32 base = source->mField0x28.get();
    u32 rotated = (selfAddr << 2) | (selfAddr >> 30);
    u32 entry = base + (rotated & 0xFFFFFFFCu);
    u32 arg3 = gabi::object_at<be<u32>>(entry + 0x10).get();
    gabi::call<void>(0x02640578, arg3, 0u, 0u);
    u32 global = gabi::object_at<be<u32>>(0x100B5F3C).get();
    u32 notified = gabi::call<u32>(0x0211CF98, global);
    gabi::object_at<Global02593A94>(notified).mField0x14 = 1;
}

VERIFY(0x02593A94, notifyObject_02593A94);
