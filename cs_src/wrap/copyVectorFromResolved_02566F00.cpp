#include "paintsplash.h"

struct Resolved02566F00 {
    u8 _pad0xA24[0xA24];
    be<u32> mField0xA24;
    be<u32> mField0xA28;
    be<u32> mField0xA2C;
};

struct Destination02566F00 {
    be<u32> mField0x0;
    be<u32> mField0x4;
    be<u32> mField0x8;
};

PAINTSPLASH_OFFSET(Resolved02566F00, mField0xA24, 0xA24);
PAINTSPLASH_OFFSET(Resolved02566F00, mField0xA28, 0xA28);
PAINTSPLASH_OFFSET(Resolved02566F00, mField0xA2C, 0xA2C);
PAINTSPLASH_OFFSET(Destination02566F00, mField0x4, 0x4);
PAINTSPLASH_OFFSET(Destination02566F00, mField0x8, 0x8);
struct GlobalSingleton02566F00 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

struct GlobalSlot02566F00 {
    gptr<GlobalSingleton02566F00> mInstance;
};

static void markGlobal02566F00()
{
    GlobalSingleton02566F00* instance = gabi::call<GlobalSingleton02566F00*>(0x0211CF98, gabi::at<GlobalSlot02566F00>(0x100B5F3C)->mInstance.get());
    instance->mField0x14 = 1;
}

PAINTSPLASH_OPAQUE(Object02566F00);

static void copyVectorFromResolved_02566F00(Object02566F00* self, Destination02566F00* destination)
{
    PAINTSPLASH_FUNC(0x02566F00, void, self, destination);
    Resolved02566F00* resolved = gabi::call<Resolved02566F00*>(0x0226DBCC, self);
    {
        u32 value = resolved->mField0xA24;
        destination->mField0x0 = value;
        value = resolved->mField0xA28;
        destination->mField0x4 = value;
        value = resolved->mField0xA2C;
        destination->mField0x8 = value;
    }
    markGlobal02566F00();
}

VERIFY(0x02566F00, copyVectorFromResolved_02566F00);
