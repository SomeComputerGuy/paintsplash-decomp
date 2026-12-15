#include "paintsplash.h"

struct EntryTarget0216302C {
    u8 _opaque;
};

struct Entry0216302C {
    u8 _pad0x38[0x38];
    gptr<EntryTarget0216302C> mTarget0x38;
    u8 _pad0x3C[0x4];
    be<s32> mField0x40;
};

struct Holder0216302C {
    u8 _pad0x57CC[0x57CC];
    be<u32> mIndex0x57CC;
};

struct GlobalFloat0216302C {
    be<f32> mValue;
};

PAINTSPLASH_OFFSET(Entry0216302C, mTarget0x38, 0x38);
PAINTSPLASH_OFFSET(Entry0216302C, mField0x40, 0x40);
PAINTSPLASH_OFFSET(Holder0216302C, mIndex0x57CC, 0x57CC);

static f32 getEntryFloatA_0216302C(Holder0216302C* self, s32 argument)
{
    PAINTSPLASH_FUNC(0x0216302C, f32, self, argument);
    Entry0216302C* entry = gabi::at<Entry0216302C>(gabi::ea(self) + self->mIndex0x57CC * 0x28u);
    if (argument >= entry->mField0x40) {
        return gabi::at<GlobalFloat0216302C>(0x1001BA98u)->mValue;
    }
    EntryTarget0216302C* target = entry->mTarget0x38;
    if (target == nullptr) {
        return gabi::at<GlobalFloat0216302C>(0x1001BA98u)->mValue;
    }
    return gabi::call<f32>(0x021C7A2C, target, argument);
}

VERIFY(0x0216302C, getEntryFloatA_0216302C);
