#include "paintsplash.h"
#include "Class_022A2674.h"
#include "g_globals.h"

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

PAINTSPLASH_OFFSET(Entry022A2674, mField0x168, 0x168);
PAINTSPLASH_OFFSET(Entry022A2674, mField0x1EC, 0x1EC);
PAINTSPLASH_OFFSET(Obj022A2674, mBase0x180, 0x180);
PAINTSPLASH_OFFSET(Obj022A2674, mIndex0x19C, 0x19C);

static u32 registerEntry022A2674(Class_022A2674* self)
{
    PAINTSPLASH_FUNC(0x022A2674, u32, self);
    if (self->field_0x0 == 0u)
        return gabi::ea(self);
    self->field_0x0 = 0u;
    Obj022A2674* ignored = gabi::call<Obj022A2674*>(0x0229D114, self); f32 second = g_1002BD24.get(); f32 first = g_1002BD30.get();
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
    u32 result = gabi::call_ptr<u32>(gabi::load<u32>(gabi::load<u32>(gabi::ea(cur) + 0x168u) + 0x1Cu), cur, 0xFFFFFFFFu); f32 value = g_1002BD20.get();
    self->field_0x10 = value; self->field_0xC = value;
    return result;
}

VERIFY(0x022A2674, registerEntry022A2674);
