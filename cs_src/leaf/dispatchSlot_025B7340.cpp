#include "paintsplash.h"
#include "Class_025B7340.h"

struct Inner025B7340 {
    u8 _pad0x54[0x54];
    gfn mFn0x54;
    u8 _pad0x58[0x7C];
    gfn mFn0xD4;
};

struct Holder025B7340 {
    u8 _pad0xC[0xC];
    gptr<Inner025B7340> mInner0xC;
};

PAINTSPLASH_OFFSET(Inner025B7340, mFn0x54, 0x54);
PAINTSPLASH_OFFSET(Inner025B7340, mFn0xD4, 0xD4);
PAINTSPLASH_OFFSET(Holder025B7340, mInner0xC, 0xC);

static void dispatchSlot025B7340(Class_025B7340* self, u32 index, f32 value)
{
    PAINTSPLASH_FUNC(0x025B7340, void, self, index, value);
    u32 rotated = ((index << 3) | (index >> 29)) & 0xFFFFFFF8u;
    u32 slotAddress = gabi::ea(self) + 8u + (u32)self->field_0x738 * 0x170u + rotated;
    u32 fetched = gabi::call<u32>(0x02414A40, slotAddress);
    if (fetched == 0u) {
        return;
    }
    Holder025B7340* holder = gabi::at<Holder025B7340>(fetched);
    Inner025B7340* inner = holder->mInner0xC.get();
    u32 dispatchResult = gabi::call_ptr<u32>(inner->mFn0xD4.get(), fetched);
    if (dispatchResult == 0u) {
        return;
    }
    inner = holder->mInner0xC.get();
    gabi::call_ptr<void>(inner->mFn0x54.get(), fetched, value);
}

VERIFY(0x025B7340, dispatchSlot025B7340);
