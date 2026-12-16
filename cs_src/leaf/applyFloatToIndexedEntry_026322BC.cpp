#include "paintsplash.h"

struct Object026322BC {
    u8 _pad0x10[0x10];
    u8 _pad0x30[0x20];
    be<u32> mBegin0x30;
    be<u32> mEnd0x34;
};

PAINTSPLASH_OFFSET(Object026322BC, mBegin0x30, 0x30);
PAINTSPLASH_OFFSET(Object026322BC, mEnd0x34, 0x34);

static void applyFloatToIndexedEntry_026322BC(Object026322BC* self, u32 index, f32 value)
{
    PAINTSPLASH_FUNC(0x026322BC, void, self, index, value);
    u32 begin = self->mBegin0x30; if ((s32)begin == 0) return;
    s32 count = (s32)(self->mEnd0x34 - begin) >> 2; if (count == 0) return;
    u32 resolved = gabi::call<u32>(0x02414A40, gabi::at<u8>(gabi::ea(self) + 0x10u)); u32 node = gabi::load<u32>(resolved + 0x78u);
    if ((s32)node != 0) { u32 entries = gabi::load<u32>(node); u32 offset = ((index << 8) | (index >> 24)) & 0xFFFFFF00u; gabi::call<void>(0x02353C40, entries + offset, value); }
}

VERIFY(0x026322BC, applyFloatToIndexedEntry_026322BC);
