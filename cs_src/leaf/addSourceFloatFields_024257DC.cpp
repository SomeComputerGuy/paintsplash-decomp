#include "paintsplash.h"
#include "Class_024257DC.h"

struct Source024257DC {
    u8 _pad0x14[0x14];
    be<f32> mField0x14;
    u8 _pad0x2C[0x14];
    be<f32> mField0x2C;
    u8 _pad0x44[0x14];
    be<f32> mField0x44;
    u8 _pad0x8C[0x44];
    be<f32> mField0x8C;
    u8 _pad0xA4[0x14];
    be<f32> mField0xA4;
};

PAINTSPLASH_OFFSET(Source024257DC, mField0x14, 0x14);
PAINTSPLASH_OFFSET(Source024257DC, mField0x2C, 0x2C);
PAINTSPLASH_OFFSET(Source024257DC, mField0x44, 0x44);
PAINTSPLASH_OFFSET(Source024257DC, mField0x8C, 0x8C);
PAINTSPLASH_OFFSET(Source024257DC, mField0xA4, 0xA4);
PAINTSPLASH_SIZE(Source024257DC, 0xA8);

static void addSourceFloatFields_024257DC(Class_024257DC* out, Source024257DC* source)
{
    PAINTSPLASH_FUNC(0x024257DC, void, out, source);
    out->field_0x8 = source->mField0x44; out->field_0x0 = source->mField0x14 + source->mField0x8C; out->field_0x4 = source->mField0x2C + source->mField0xA4;
}

VERIFY(0x024257DC, addSourceFloatFields_024257DC);
