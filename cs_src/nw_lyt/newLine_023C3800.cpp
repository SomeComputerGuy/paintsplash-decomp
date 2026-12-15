#include "paintsplash.h"

struct TextWriter023C3800 {
    u8 _pad0x24[0x24];
    be<f32> mX;
    be<f32> mY;
};

struct TextContext023C3800 {
    gptr<TextWriter023C3800> mWriter;
    u8 _pad0x10[0xC];
    be<f32> mLineOrigin;
};

PAINTSPLASH_OFFSET(TextWriter023C3800, mX, 0x24);
PAINTSPLASH_OFFSET(TextWriter023C3800, mY, 0x28);
PAINTSPLASH_OFFSET(TextContext023C3800, mWriter, 0x00);
PAINTSPLASH_OFFSET(TextContext023C3800, mLineOrigin, 0x10);

static void newLine_023C3800(u32 unused, TextContext023C3800* context)
{
    PAINTSPLASH_FUNC(0x023C3800, void, unused, context);
    TextWriter023C3800* writer = context->mWriter.get(); f32 origin = context->mLineOrigin; f32 step = gabi::call<f32>(0x023C5244, writer);
    writer->mX = origin; writer->mY = (f32)writer->mY - step;
}

VERIFY(0x023C3800, newLine_023C3800);
