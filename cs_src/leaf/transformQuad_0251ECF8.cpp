#include "paintsplash.h"
#include "g_globals.h"

struct Quad0251ECF8 {
    be<u32> mField0x0;
    be<u32> mField0x4;
    be<u32> mField0x8;
    be<u32> mField0xC;
};

struct Pair0251ECF8 {
    be<u32> mField0x0;
    be<u32> mField0x4;
};

struct Flagged0251ECF8 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(Flagged0251ECF8, mField0x14, 0x14);

static void transformQuad_0251ECF8(Quad0251ECF8* source, u32 arg2, u32 arg3)
{
    PAINTSPLASH_FUNC(0x0251ECF8, void, source, arg2, arg3);
    gabi::Local<Quad0251ECF8> copy;
    copy->mField0x0 = source->mField0x0, copy->mField0x4 = source->mField0x4, copy->mField0x8 = source->mField0x8, copy->mField0xC = source->mField0xC;
    gabi::Local<Pair0251ECF8> transformed;
    u32 converted = gabi::call<u32>(0x0226DBCC,
        copy.get());
    Pair0251ECF8* result = gabi::at<Pair0251ECF8>(gabi::call<u32>(0x0226E324,
        transformed.get(), converted));
    gabi::Local<Quad0251ECF8> combined;
    combined->mField0x0 = result->mField0x0, combined->mField0x4 = result->mField0x4, combined->mField0x8 = result->mField0x0, combined->mField0xC = result->mField0x4;
    u32 lookedUp = gabi::call<u32>(0x0211E564,
        arg2);
    gabi::call<void>(0x0226E8E8, combined.get(), lookedUp, arg3);
    Flagged0251ECF8* flagged = gabi::at<Flagged0251ECF8>(gabi::call<u32>(0x0211CF98,
        g_100B5F3C.get()));
    flagged->mField0x14 = 1;
}

VERIFY(0x0251ECF8, transformQuad_0251ECF8);
