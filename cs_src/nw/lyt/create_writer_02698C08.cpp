#include "paintsplash.h"

struct TextLayoutWriter02698C08 {
    u8 _pad0x34[0x34];
    be<f32> mField0x34;
    be<f32> mField0x38;
    be<f32> mField0x3C;
    be<u32> mTabColumns;
    be<u32> mStyleFlags;
    be<u32> mTagProcessor;
};

PAINTSPLASH_OFFSET(TextLayoutWriter02698C08, mField0x34, 0x34);
PAINTSPLASH_OFFSET(TextLayoutWriter02698C08, mField0x38, 0x38);
PAINTSPLASH_OFFSET(TextLayoutWriter02698C08, mField0x3C, 0x3C);
PAINTSPLASH_OFFSET(TextLayoutWriter02698C08, mTabColumns, 0x40);
PAINTSPLASH_OFFSET(TextLayoutWriter02698C08, mStyleFlags, 0x44);
PAINTSPLASH_OFFSET(TextLayoutWriter02698C08, mTagProcessor, 0x48);

static TextLayoutWriter02698C08* createWriter02698C08(TextLayoutWriter02698C08* writer)
{
    PAINTSPLASH_FUNC(0x02698C08, TextLayoutWriter02698C08*, writer);
    if (!writer) writer = gabi::call<TextLayoutWriter02698C08*>(0x02413DAC, 0x4C);
    if (!writer) return writer;
    gabi::call<void>(0x02698D54, writer);
    f32 first = gabi::f32_from_bits(gabi::load<u32>(0x1009EBC8)), second = gabi::f32_from_bits(gabi::load<u32>(0x1009EBCC));
    writer->mField0x34 = first, writer->mField0x38 = second, writer->mField0x3C = second,
    writer->mTabColumns = 4, writer->mStyleFlags = 0, writer->mTagProcessor = 0x10169688;
    return writer;
}

VERIFY(0x02698C08, createWriter02698C08);
