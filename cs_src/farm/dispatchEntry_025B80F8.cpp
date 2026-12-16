#include "paintsplash.h"

struct Entry025B80F8 {
    u8 _pad0x00[0x0C];
    be<u32> mField0x0C;
};

struct Self025B80F8 {
    u8 _pad0x00[0x738];
    be<u32> mField0x738;
    be<s32> mField0x73C;
};

struct Value025B80F8 {
    u8 _opaque;
};

PAINTSPLASH_OFFSET(Entry025B80F8, mField0x0C, 0x0C);
PAINTSPLASH_OFFSET(Self025B80F8, mField0x738, 0x738);
PAINTSPLASH_OFFSET(Self025B80F8, mField0x73C, 0x73C);

static void dispatchEntry025B80F8(Self025B80F8* self, Value025B80F8* second, u32 third, f32 first, f32 secondF)
{
    PAINTSPLASH_FUNC(0x025B80F8, void, self, second, third, first, secondF);
    if (self->mField0x73C.get() == 2) {
        return;
    }
    u32 offset = ((third << 3) | (third >> 29)) & 0xFFFFFFF8u;
    u32 entryAddr = gabi::ea(self) + 8u + self->mField0x738.get() * 0x170u + offset;
    u32 entry = gabi::call<u32>(0x02414A40, entryAddr);
    if (entry == 0u) {
        return;
    }
    u32 fn = gabi::load<u32>(gabi::at<Entry025B80F8>(entry)->mField0x0C.get() + 0xD4u);
    if (gabi::call_ptr<u32>(fn, entry) == 0u) {
        return;
    }
    gabi::call<void>(0x025DAC58, entry, second, first, secondF);
}

VERIFY(0x025B80F8, dispatchEntry025B80F8);
