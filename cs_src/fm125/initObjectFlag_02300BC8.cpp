#include "paintsplash.h"
#include "g_globals.h"

struct Root02300BC8 {
    u8 _pad0x1BC[0x1BC];
    be<u32> mField0x1BC;
};

PAINTSPLASH_OFFSET(Root02300BC8, mField0x1BC, 0x1BC);

struct Obj02300BC8 {
    u8 _pad0x180[0x180];
    be<u32> mField0x180;
    u8 _pad0x1C[0x19C - 0x184];
    be<u32> mField0x19C;
};

PAINTSPLASH_OFFSET(Obj02300BC8, mField0x180, 0x180);
PAINTSPLASH_OFFSET(Obj02300BC8, mField0x19C, 0x19C);

struct Entry02300BC8 {
    u8 _pad0x1EC[0x1EC];
    be<u8> mField0x1EC;
};

PAINTSPLASH_OFFSET(Entry02300BC8, mField0x1EC, 0x1EC);

static void initObjectFlag_02300BC8()
{
    PAINTSPLASH_FUNC(0x02300BC8, void);
    Root02300BC8* root = gabi::call<Root02300BC8*>(0x023006D0);
    u32 holder = root->mField0x1BC;
    Obj02300BC8* obj = gabi::at<Obj02300BC8>(gabi::load<u32>(holder));
    gabi::call<void>(0x0223E1F4, obj, 11u, g_100354D8.get(), g_100354D4.get());
    u32 index = obj->mField0x19C;
    u32 entryAddr = gabi::load<u32>(obj->mField0x180 + index * 4u);
    Entry02300BC8* entry = gabi::at<Entry02300BC8>(entryAddr);
    if ((u8)entry->mField0x1EC != 0u) {
        entry->mField0x1EC = 0u;
    }
}

VERIFY(0x02300BC8, initObjectFlag_02300BC8);
