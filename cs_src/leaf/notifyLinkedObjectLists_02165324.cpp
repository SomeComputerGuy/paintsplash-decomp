#include "paintsplash.h"

struct FuncHolder02165324A {
    u8 _pad0x84[0x84];
    gfn mFunc0x84;
};

struct Linked02165324A {
    u8 _pad0x4[0x4];
    gptr<FuncHolder02165324A> mHolder0x4;
};

struct FuncHolder02165324B {
    u8 _pad0x44[0x44];
    gfn mFunc0x44;
};

struct Linked02165324B {
    u8 _pad0x4[0x4];
    gptr<FuncHolder02165324B> mHolder0x4;
};

struct Object02165324 {
    u8 _pad0x9[0x9];
    be<u8> mFlag0x9;
    u8 _pad0x18[0x18 - 0xA];
    be<u32> mEntries0x18[0x164];
    be<u32> mEntries0x5A8[0xE4];
    be<u32> mCounter0x938;
    be<u32> mCount0x93C;
    be<u32> mSecondCount0x940;
};

PAINTSPLASH_OFFSET(FuncHolder02165324A, mFunc0x84, 0x84);
PAINTSPLASH_OFFSET(Linked02165324A, mHolder0x4, 0x4);
PAINTSPLASH_OFFSET(FuncHolder02165324B, mFunc0x44, 0x44);
PAINTSPLASH_OFFSET(Linked02165324B, mHolder0x4, 0x4);
PAINTSPLASH_OFFSET(Object02165324, mFlag0x9, 0x9);
PAINTSPLASH_OFFSET(Object02165324, mEntries0x18, 0x18);
PAINTSPLASH_OFFSET(Object02165324, mEntries0x5A8, 0x5A8);
PAINTSPLASH_OFFSET(Object02165324, mCounter0x938, 0x938);
PAINTSPLASH_OFFSET(Object02165324, mCount0x93C, 0x93C);
PAINTSPLASH_OFFSET(Object02165324, mSecondCount0x940, 0x940);

static void notifyLinkedObjectLists_02165324(Object02165324* self)
{
    PAINTSPLASH_FUNC(0x02165324, void, self);
    if (self->mFlag0x9 == 0u)
        return;
    self->mCounter0x938 = 0u;
    for (u32 i = 0u; (s32)i < (s32)self->mCount0x93C; i++) {
        u32 entry = self->mEntries0x18[i];
        if (entry == 0u)
            continue;
        u32 linkedValue = gabi::call<u32>(0x02134AD0, entry);
        Linked02165324A* linked = gabi::at<Linked02165324A>(linkedValue);
        u32 func = linked->mHolder0x4->mFunc0x84.get();
        gabi::call_ptr<void>(func, linkedValue);
    }
    for (u32 i = 0u; (s32)i < (s32)self->mSecondCount0x940; i++) {
        u32 entry = self->mEntries0x5A8[i];
        if (entry == 0u)
            continue;
        u32 linkedValue = gabi::call<u32>(0x02134BE0, entry);
        Linked02165324B* linked = gabi::at<Linked02165324B>(linkedValue);
        u32 func = linked->mHolder0x4->mFunc0x44.get();
        gabi::call_ptr<void>(func, linkedValue);
    }
}

VERIFY(0x02165324, notifyLinkedObjectLists_02165324);
