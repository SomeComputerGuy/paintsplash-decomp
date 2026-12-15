#include "paintsplash.h"

struct Resolved02566EA8 {
    u8 _pad0xA24[0xA24];
    be<f32> mField0xA24;
    be<f32> mField0xA28;
    be<f32> mField0xA2C;
};

struct Source02566EA8 {
    be<f32> mField0x0;
    be<f32> mField0x4;
    be<f32> mField0x8;
};

PAINTSPLASH_OFFSET(Resolved02566EA8, mField0xA24, 0xA24);
PAINTSPLASH_OFFSET(Resolved02566EA8, mField0xA28, 0xA28);
PAINTSPLASH_OFFSET(Resolved02566EA8, mField0xA2C, 0xA2C);
PAINTSPLASH_OFFSET(Source02566EA8, mField0x4, 0x4);
PAINTSPLASH_OFFSET(Source02566EA8, mField0x8, 0x8);
struct GlobalSingleton02566EA8 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

struct GlobalSlot02566EA8 {
    gptr<GlobalSingleton02566EA8> mInstance;
};

static void markGlobal02566EA8()
{
    GlobalSingleton02566EA8* instance = gabi::call<GlobalSingleton02566EA8*>(0x0211CF98, gabi::at<GlobalSlot02566EA8>(0x100B5F3C)->mInstance.get());
    instance->mField0x14 = 1;
}

PAINTSPLASH_OPAQUE(Object02566EA8);

static void copyVectorToResolved_02566EA8(Object02566EA8* self, Source02566EA8* source)
{
    PAINTSPLASH_FUNC(0x02566EA8, void, self, source);
    Resolved02566EA8* resolved = gabi::call<Resolved02566EA8*>(0x0226DBCC, self);
    {
        f32 value = source->mField0x8;
        resolved->mField0xA2C = value;
        value = source->mField0x0;
        resolved->mField0xA24 = value;
        value = source->mField0x4;
        resolved->mField0xA28 = value;
    }
    markGlobal02566EA8();
}

VERIFY(0x02566EA8, copyVectorToResolved_02566EA8);
