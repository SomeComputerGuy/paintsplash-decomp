#include "paintsplash.h"

struct WordQuad02523228 {
    be<u32> mWord0x0;
    be<u32> mWord0x4;
    be<u32> mWord0x8;
    be<u32> mWord0xC;
};

struct FloatQuad02523228 {
    be<f32> mValue0x0;
    be<f32> mValue0x4;
    be<f32> mValue0x8;
    be<f32> mValue0xC;
};

PAINTSPLASH_OFFSET(WordQuad02523228, mWord0xC, 0xC);
PAINTSPLASH_OFFSET(FloatQuad02523228, mValue0xC, 0xC);

static void copyWordsAndFloatsSetGlobal_02523228(WordQuad02523228* source, f32 value0x1, f32 value0x2, f32 value0x3, f32 value0x4)
{
    PAINTSPLASH_FUNC(0x02523228, void, source, value0x1, value0x2, value0x3, value0x4);
    gabi::Local<WordQuad02523228> copiedWords;
    u32 firstResult;
    copiedWords->mWord0x0 = source->mWord0x0, copiedWords->mWord0x4 = source->mWord0x4, copiedWords->mWord0x8 = source->mWord0x8, copiedWords->mWord0xC = source->mWord0xC, firstResult = gabi::call<u32>(0x0226DBCC, copiedWords.get());
    gabi::Local<FloatQuad02523228> floatValues;
    floatValues->mValue0x0 = value0x1, floatValues->mValue0x4 = value0x2, floatValues->mValue0x8 = value0x3, floatValues->mValue0xC = gabi::load<f32>(0x1006C3FCu), gabi::call<void>(0x0226228C, firstResult, floatValues.get(), value0x4);
    u32 service = gabi::call<u32>(0x0211CF98, gabi::load<u32>(0x100B5F3Cu));
    gabi::store<u32>(service + 0x14u, 1u);
}

VERIFY(0x02523228, copyWordsAndFloatsSetGlobal_02523228);
