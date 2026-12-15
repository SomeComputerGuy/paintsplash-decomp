#include "paintsplash.h"

struct EntryTarget02163064 {
    u8 _opaque;
};

struct Entry02163064 {
    u8 _pad0x38[0x38];
    gptr<EntryTarget02163064> mTarget0x38;
    u8 _pad0x3C[0x4];
    be<s32> mField0x40;
};

struct Holder02163064 {
    u8 _pad0x57CC[0x57CC];
    be<u32> mIndex0x57CC;
};

struct GlobalFloat02163064 {
    be<f32> mValue;
};

PAINTSPLASH_OFFSET(Entry02163064, mTarget0x38, 0x38);
PAINTSPLASH_OFFSET(Entry02163064, mField0x40, 0x40);
PAINTSPLASH_OFFSET(Holder02163064, mIndex0x57CC, 0x57CC);

static f32 getEntryFloatB_02163064(Holder02163064* self, s32 argument)
{
    PAINTSPLASH_FUNC(0x02163064, f32, self, argument);
    Entry02163064* entry = gabi::at<Entry02163064>(gabi::ea(self) + self->mIndex0x57CC * 0x28u);
    if (argument >= entry->mField0x40) {
        return gabi::at<GlobalFloat02163064>(0x1001BA98u)->mValue;
    }
    EntryTarget02163064* target = entry->mTarget0x38;
    if (target == nullptr) {
        return gabi::at<GlobalFloat02163064>(0x1001BA98u)->mValue;
    }
    return gabi::call<f32>(0x021C7A10, target, argument);
}

VERIFY(0x02163064, getEntryFloatB_02163064);
