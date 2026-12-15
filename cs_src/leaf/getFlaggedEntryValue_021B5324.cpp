#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Entry021B5324);

struct Object021B5324 {
    u8 _pad0x204[0x204];
    be<u32> mFlags0x204;
};

struct Arg021B5324 {
    be<u32> mField0x0;
    be<u32> mField0x4;
};

struct Self021B5324 {
    u8 _pad0x2BB4[0x2BB4];
    be<u32> mEntries0x2BB4[0x218];
    be<s32> mCount0x3414;
};

PAINTSPLASH_OFFSET(Object021B5324, mFlags0x204, 0x204);
PAINTSPLASH_OFFSET(Self021B5324, mEntries0x2BB4, 0x2BB4);
PAINTSPLASH_OFFSET(Self021B5324, mCount0x3414, 0x3414);

static f32 getFlaggedEntryValue_021B5324(Self021B5324* self, Arg021B5324* arg)
{
    PAINTSPLASH_FUNC(0x021B5324, f32, self, arg);
    u32 pair = arg->mField0x0.get() | arg->mField0x4.get();
    if (pair == 0u || gabi::call<u32>(0x02414A40, arg) == 0u) {
        for (s32 i = 0; i < self->mCount0x3414; ++i) {
            u32 entry = self->mEntries0x2BB4[i].get();
            if (entry == 0u) continue;
            Object021B5324* object = gabi::call<Object021B5324*>(0x021349C0, gabi::at<Entry021B5324>(entry));
            u32 flags = object->mFlags0x204.get();
            if ((flags & 0x80u) == 0u && (flags & 0x40000u) == 0u) return gabi::call<f32>(0x021C1FE0, object);
        }
    }
    u32 dispatched = gabi::call<u32>(0x02414A40, arg);
    Object021B5324* object = gabi::call<Object021B5324*>(0x021349C0, gabi::at<Entry021B5324>(dispatched));
    return gabi::call<f32>(0x021C1FE0, object);
}

VERIFY(0x021B5324, getFlaggedEntryValue_021B5324);
