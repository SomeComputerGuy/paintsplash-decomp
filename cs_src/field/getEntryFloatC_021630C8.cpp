#include "paintsplash.h"

struct EntryTarget021630C8 {
    u8 _opaque;
};

struct Entry021630C8 {
    u8 _pad0x38[0x38];
    gptr<EntryTarget021630C8> mTarget0x38;
    u8 _pad0x3C[0x4];
    be<s32> mField0x40;
};

struct Holder021630C8 {
    u8 _pad0x57CC[0x57CC];
    be<u32> mIndex0x57CC;
};

struct GlobalFloat021630C8 {
    be<f32> mValue;
};

PAINTSPLASH_OFFSET(Entry021630C8, mTarget0x38, 0x38);
PAINTSPLASH_OFFSET(Entry021630C8, mField0x40, 0x40);
PAINTSPLASH_OFFSET(Holder021630C8, mIndex0x57CC, 0x57CC);

static f32 getEntryFloatC_021630C8(Holder021630C8* self, s32 argument)
{
    PAINTSPLASH_FUNC(0x021630C8, f32, self, argument);
    Entry021630C8* entry = gabi::at<Entry021630C8>(gabi::ea(self) + self->mIndex0x57CC * 0x28u);
    if (argument >= entry->mField0x40) {
        return gabi::at<GlobalFloat021630C8>(0x1001BA98u)->mValue;
    }
    EntryTarget021630C8* target = entry->mTarget0x38;
    if (target == nullptr) {
        return gabi::at<GlobalFloat021630C8>(0x1001BA98u)->mValue;
    }
    return gabi::call<f32>(0x021C7A58, target, argument);
}

VERIFY(0x021630C8, getEntryFloatC_021630C8);
