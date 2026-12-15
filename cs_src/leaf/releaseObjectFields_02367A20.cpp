#include "paintsplash.h"

struct Holder02367A20 {
    u8 _pad0x0C[0x0C];
    gfn mFunc0x0C;
};

struct Inner02367A20 {
    u8 _pad0x1C[0x1C];
    gptr<Holder02367A20> mHolder0x1C;
};

struct Object02367A20 {
    u8 _pad0x2C[0x2C];
    be<u32> mField0x2C;
    be<u32> mField0x30;
};

PAINTSPLASH_OFFSET(Object02367A20, mField0x2C, 0x2C);
PAINTSPLASH_OFFSET(Object02367A20, mField0x30, 0x30);
PAINTSPLASH_OFFSET(Inner02367A20, mHolder0x1C, 0x1C);
PAINTSPLASH_OFFSET(Holder02367A20, mFunc0x0C, 0x0C);

static void releaseObjectFields02367A20(Object02367A20* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x02367A20, void, self, flags);
    if (!self) return;
    u32 field2C = self->mField0x2C;
    gabi::call<void>(0x0241406Cu, field2C);
    u32 field30 = self->mField0x30;
    if (field30 != 0u) {
        Inner02367A20* inner = gabi::at<Inner02367A20>(field30);
        gabi::call_ptr<void>(inner->mHolder0x1C->mFunc0x0C.get(), field30, 3u);
    }
    if ((flags & 1u) != 0u) gabi::call<void>(0x0241406Cu, self);
}

VERIFY(0x02367A20, releaseObjectFields02367A20);
