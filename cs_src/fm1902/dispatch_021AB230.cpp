#include "paintsplash.h"

struct Self021AB230 {
    u8 _pad0x01[0x01];
    be<u8> mFlag0x01;
    u8 _pad0x02[0x02];
    be<u32> mObject0x04;
};

struct Target021AB230 {
    u8 _pad0x44[0x44];
    be<u32> mFunc0x44;
};

PAINTSPLASH_OFFSET(Self021AB230, mFlag0x01, 0x01);
PAINTSPLASH_OFFSET(Self021AB230, mObject0x04, 0x04);
PAINTSPLASH_OFFSET(Target021AB230, mFunc0x44, 0x44);

static u32 dispatch_021AB230(Self021AB230* self)
{
    PAINTSPLASH_FUNC(0x021AB230, u32, self);
    if (self->mFlag0x01 == 0)
        return gabi::ea(self);
    u32 base = gabi::ea(self);
    u32 entryAddr = base + 0x260u;
    for (u32 remaining = 0x1B; remaining != 0; remaining -= 1u) {
        gabi::call<u32>(0x0217AF94, gabi::at<u8>(base + 0x18u), entryAddr);
        gabi::call<u32>(0x0217AA04, entryAddr);
        entryAddr += 0x308u;
    }
    gabi::call<u32>(0x0217B998, self, 0u);
    Target021AB230* target = gabi::at<Target021AB230>(self->mObject0x04);
    gabi::call_ptr<u32>(target->mFunc0x44, self);
    return gabi::call<u32>(0x0217AD38, self);
}

VERIFY(0x021AB230, dispatch_021AB230);
