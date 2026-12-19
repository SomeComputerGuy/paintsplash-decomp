#include "paintsplash.h"
#include "Class_0244868C.h"

struct SourceEntry0244868C {
    be<f32> mField0x0;
    u8 _pad0x4[0x10 - 0x4];
    be<f32> mField0x10;
    u8 _pad0x14[0x20 - 0x14];
    be<f32> mField0x20;
};

PAINTSPLASH_OFFSET(SourceEntry0244868C, mField0x0, 0x0);
PAINTSPLASH_OFFSET(SourceEntry0244868C, mField0x10, 0x10);
PAINTSPLASH_OFFSET(SourceEntry0244868C, mField0x20, 0x20);

static void copyIndexedFloats0244868C_0244868C(Class_0244868C* dest, SourceEntry0244868C* source, u32 index)
{
    PAINTSPLASH_FUNC(0x0244868C, void, dest, source, index);
    u32 offset = ((index << 2) | (index >> 30)) & 0xFFFFFFFCu;
    SourceEntry0244868C* entry = gabi::at<SourceEntry0244868C>(gabi::ea(source) + offset);
    f32 value0 = entry->mField0x0, value20 = entry->mField0x20, value10 = entry->mField0x10;
    dest->field_0x8 = value20, dest->field_0x0 = value0, dest->field_0x4 = value10;
}

VERIFY(0x0244868C, copyIndexedFloats0244868C_0244868C);
