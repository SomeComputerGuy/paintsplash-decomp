#include "paintsplash.h"

struct Word4_02245414 {
    be<u32> mWord0x0;
    be<u32> mWord0x4;
    be<u32> mWord0x8;
    be<u32> mWord0xC;
};

struct Source02245414 {
    u8 _pad0x4[0x4];
    be<u32> mField0x4;
    u8 _pad0x10[8];
    be<u32> mField0x10;
    u8 _pad0x18[4];
    be<u32> mField0x18;
};

PAINTSPLASH_OFFSET(Source02245414, mField0x4, 0x4);
PAINTSPLASH_OFFSET(Source02245414, mField0x10, 0x10);
PAINTSPLASH_OFFSET(Source02245414, mField0x18, 0x18);

static void copyResult02245414_02245414(Word4_02245414* out, u32 arg4, Source02245414* source)
{
    PAINTSPLASH_FUNC(0x02245414, void, out, arg4, source);
    gabi::FrameLocal<Word4_02245414> firstLocal(8);
    gabi::call<void>(0x022451F8, firstLocal.get(), arg4, (u32)source->mField0x10, (u32)source->mField0x18);
    u32 result = gabi::call<u32>(0x02244E94, firstLocal.get());
    u32 copiedAddr;
    if ((s32)result == 0) {
        gabi::FrameLocal<Word4_02245414> secondLocal(0x18);
        gabi::call<void>(0x0224535C, secondLocal.get(), arg4);
        u32 secondResult = gabi::call<u32>(0x02244E94, secondLocal.get());
        gabi::call<void>(0x02246D18, secondResult, source);
        copiedAddr = gabi::call<u32>(0x02244DF8, firstLocal.get(), secondResult);
    } else {
        gabi::call<void>(0x02246D08, result, (u32)source->mField0x4);
        copiedAddr = gabi::call<u32>(0x02244DF8, firstLocal.get(), result);
    }
    Word4_02245414* copied = gabi::at<Word4_02245414>(copiedAddr);
    out->mWord0x0 = copied->mWord0x0, out->mWord0x4 = copied->mWord0x4, out->mWord0x8 = copied->mWord0x8, out->mWord0xC = copied->mWord0xC;
}

VERIFY(0x02245414, copyResult02245414_02245414);
