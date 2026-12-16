#include "paintsplash.h"
struct Counter0232B374 {
    u8 _pad0x10[0x10];
    be<u32> mField0x10;
};
PAINTSPLASH_OFFSET(Counter0232B374, mField0x10, 0x10);
struct Self0232B374 {
    u8 _pad0xA68[0xA68];
    be<u32> mField0xA68;
};
PAINTSPLASH_OFFSET(Self0232B374, mField0xA68, 0xA68);
static void incrementFieldClamped_0232B374(Self0232B374* self)
{
    PAINTSPLASH_FUNC(0x0232B374, void, self);
    u32 counter = gabi::call<u32>(0x0220B830); u32 next = self->mField0xA68.get() + 1u;
    u32 limit = gabi::at<Counter0232B374>(counter)->mField0x10.get();
    u64 diff = (u64)next - (u64)limit;
    u32 takeLimit = (diff & 0x8000000000000000ull) ? 0u : 1u;
    self->mField0xA68 = next + (limit - next) * takeLimit; gabi::call<void>(0x0232AABC, self);
}
VERIFY(0x0232B374, incrementFieldClamped_0232B374);
