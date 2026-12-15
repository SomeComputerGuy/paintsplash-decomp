#include "paintsplash.h"

struct ConvertLocal02049F54 {
    be<u32> mField0x0;
    be<u8> mField0x4;
};

struct ConvertSaved02049F54 {
    be<u32> mField0x0;
};

struct ConvertSource02049F54 {
    u8 _pad0x30[0x30];
    be<u32> mField0x30;
};

struct ConvertDest02049F54 {
    be<u32> mField0x0;
};

PAINTSPLASH_OFFSET(ConvertLocal02049F54, mField0x4, 4);
PAINTSPLASH_OFFSET(ConvertSource02049F54, mField0x30, 0x30);

static void convertPairObjects_02049F54(u32 unused, ConvertSource02049F54* source, ConvertDest02049F54* dest)
{
    PAINTSPLASH_FUNC(0x02049F54, void, unused, source, dest);
    gabi::Local<ConvertSaved02049F54> saved;
    gabi::Local<ConvertLocal02049F54> first;
    gabi::Local<ConvertLocal02049F54> second;
    u32 savedValue = source->mField0x30;
    gabi::call<void>(0x020FB8E0, (savedValue, second.get()), gabi::ea(source) + 0xCu);
    gabi::call<void>(0x020FB8E0, (saved->mField0x0 = savedValue, first.get()), second.get());
    gabi::call<void>(0x020FBD80, (dest->mField0x0 = saved->mField0x0, gabi::ea(dest) + 4u), first.get());
    gabi::call<void>(0x020FBA7C, first.get(), 2u);
    gabi::call<void>(0x020FBA7C, second.get(), 2u);
}

VERIFY(0x02049F54, convertPairObjects_02049F54);
