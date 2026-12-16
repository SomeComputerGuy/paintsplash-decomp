#include "paintsplash.h"

struct Entry022A2674 {
    u8 _pad0x168[0x168];
    be<u32> mField0x168;
    u8 _pad0x1EC[0x1EC - 0x168 - 4];
    be<u8> mField0x1EC;
};

struct Obj022A2674 {
    u8 _pad0x180[0x180];
    be<u32> mBase0x180;
    u8 _pad0x19C[0x19C - 0x180 - 4];
    be<u32> mIndex0x19C;
};

struct Object022A2674 {
    be<u8> mField0x00;
    u8 _pad0xC[0xC - 1];
    be<f32> mField0xC;
    be<f32> mField0x10;
};

PAINTSPLASH_OFFSET(Entry022A2674, mField0x168, 0x168);
PAINTSPLASH_OFFSET(Entry022A2674, mField0x1EC, 0x1EC);
PAINTSPLASH_OFFSET(Obj022A2674, mBase0x180, 0x180);
PAINTSPLASH_OFFSET(Obj022A2674, mIndex0x19C, 0x19C);
PAINTSPLASH_OFFSET(Object022A2674, mField0xC, 0xC);
PAINTSPLASH_OFFSET(Object022A2674, mField0x10, 0x10);

static u32 registerEntry022A2674(Object022A2674* self)
{
    PAINTSPLASH_FUNC(0x022A2674, u32, self);
    if (self->mField0x00 == 0u)
        return gabi::ea(self);
    self->mField0x00 = 0u;
    Obj022A2674* ignored = gabi::call<Obj022A2674*>(0x0229D114, self); f32 second = gabi::load<f32>(0x1002BD24u); f32 first = gabi::load<f32>(0x1002BD30u);
    Obj022A2674* cur = gabi::call<Obj022A2674*>(0x0223E36C, ignored, 0xBu, first, second);
    cur = gabi::call<Obj022A2674*>(0x0229D114, cur);
    Obj022A2674* obj = cur;
    u32 entryAddr = gabi::load<u32>(obj->mBase0x180 + ((obj->mIndex0x19C << 2) & 0xFFFFFFFCu));
    Entry022A2674* entry = gabi::at<Entry022A2674>(entryAddr);
    if (entry->mField0x1EC == 0u) {
        u32 parent = entry->mField0x168; entry->mField0x1EC = 1u;
        Obj022A2674* callResult = gabi::call_ptr<Obj022A2674*>(gabi::load<u32>(parent + 0x1Cu), entry, 0xFFFFFFFFu);
        cur = gabi::call<Obj022A2674*>(0x0229D114, callResult);
    }
    u32 result = gabi::call_ptr<u32>(gabi::load<u32>(gabi::load<u32>(gabi::ea(cur) + 0x168u) + 0x1Cu), cur, 0xFFFFFFFFu); f32 value = gabi::load<f32>(0x1002BD20u);
    self->mField0x10 = value; self->mField0xC = value;
    return result;
}

VERIFY(0x022A2674, registerEntry022A2674);
