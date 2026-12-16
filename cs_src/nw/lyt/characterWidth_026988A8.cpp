#include "paintsplash.h"

PAINTSPLASH_OPAQUE(FontResource026988A8);

struct GlyphWidth026988A8 {
    be<u8> left;
    be<u8> width;
    be<u8> advance;
    be<u8> padding;
};

struct PackedBytes026988A8 {
    be<u8> b0;
    be<u8> b1;
    be<u8> b2;
};

static u32 characterWidth_026988A8(FontResource026988A8* self, u32 character)
{
    PAINTSPLASH_FUNC(0x026988A8, u32, self, character);
    gabi::NativeFrame<0x18> frame;
    u32 index = gabi::call<u32>(0x02698810, self, character);
    GlyphWidth026988A8* width = gabi::call<GlyphWidth026988A8*>(0x02698864, self, index); PackedBytes026988A8* first = gabi::at<PackedBytes026988A8>(frame.sp() + 8);
    first->b0 = width->left; first->b1 = width->width; first->b2 = width->advance;
    u32 packed = *gabi::at<be<u32>>(frame.sp() + 8); PackedBytes026988A8* second = gabi::at<PackedBytes026988A8>(frame.sp() + 12);
    second->b0 = (u8)(packed >> 24); second->b1 = (u8)(packed >> 16); second->b2 = (u8)(packed >> 8);
    return *gabi::at<be<u32>>(frame.sp() + 12);
}

VERIFY(0x026988A8, characterWidth_026988A8);
