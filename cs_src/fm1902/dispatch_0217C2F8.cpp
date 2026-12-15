#include "paintsplash.h"

struct Self0217C2F8 {
    u8 _pad0x01[0x01];
    be<u8> mFlag0x01;
    u8 _pad0x02[0x02];
    be<u32> mObject0x04;
    u8 _pad0x08[0x18];
    u8 _pad0x260[0x260];
};

struct Entry0217C2F8 {
    u8 _pad0x01[0x01];
    be<u8> mFlag0x01;
};

struct Target0217C2F8 {
    u8 _pad0x44[0x44];
    be<u32> mFunc0x44;
};

PAINTSPLASH_OFFSET(Self0217C2F8, mFlag0x01, 0x01);
PAINTSPLASH_OFFSET(Self0217C2F8, mObject0x04, 0x04);
PAINTSPLASH_OFFSET(Entry0217C2F8, mFlag0x01, 0x01);
PAINTSPLASH_OFFSET(Target0217C2F8, mFunc0x44, 0x44);

static u32 dispatch_0217C2F8(Self0217C2F8* self)
{
    PAINTSPLASH_FUNC(0x0217C2F8, u32, self);
    if (self->mFlag0x01 == 0)
        return gabi::ea(self);
    u32 base = gabi::ea(self);
    for (u32 remaining = 5; remaining != 0; remaining -= 1u) {
        u32 entryAddr = base + 0x260u + (5u - remaining) * 0x318u;
        Entry0217C2F8* entry = gabi::at<Entry0217C2F8>(entryAddr);
        if (entry->mFlag0x01 != 0) {
            gabi::call<u32>(0x0217AF94, gabi::at<u8>(base + 0x18u), entryAddr);
            gabi::call<u32>(0x0217AA04, entryAddr);
        }
    }
    u32 targetAddr = self->mObject0x04;
    Target0217C2F8* target = gabi::at<Target0217C2F8>(targetAddr);
    gabi::call_ptr<u32>(target->mFunc0x44, self);
    return gabi::call<u32>(0x0217AD38, self);
}

VERIFY(0x0217C2F8, dispatch_0217C2F8);
