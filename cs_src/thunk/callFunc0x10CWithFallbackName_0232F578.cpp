#include "paintsplash.h"

struct FuncHolder0232F578 {
    u8 _pad0x10C[0x10C];
    be<u32> mFunc0x10C;
};

struct NamedObject0232F578 {
    u8 _pad0x974[0x974];
    gptr<FuncHolder0232F578> mHolder0x974;
};

PAINTSPLASH_OFFSET(FuncHolder0232F578, mFunc0x10C, 0x10C);
PAINTSPLASH_OFFSET(NamedObject0232F578, mHolder0x974, 0x974);

static u32 callFunc0x10CWithFallbackName_0232F578(NamedObject0232F578* self, const u8* name, const u8* fallbackName)
{
    PAINTSPLASH_FUNC(0x0232F578, u32, self, name, fallbackName);
    const u8* chosenName = name;
    if (fallbackName != nullptr && gabi::load<u8>(gabi::ea(fallbackName)) != 0) chosenName = fallbackName;
    return gabi::call_ptr<u32>(self->mHolder0x974->mFunc0x10C, self, chosenName, (const u8*)nullptr, (const u8*)nullptr);
}

VERIFY(0x0232F578, callFunc0x10CWithFallbackName_0232F578);
