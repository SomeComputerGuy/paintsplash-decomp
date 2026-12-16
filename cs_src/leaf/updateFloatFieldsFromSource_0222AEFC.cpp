#include "paintsplash.h"

PAINTSPLASH_OPAQUE(EntryObject0222AEFC);

struct TargetObject0222AEFC {
    u8 _pad0x10[0x10];
    be<u32> mMarker0x10;
    u8 _pad0x20[0xC];
    be<f32> mFirst0x20;
    be<f32> mSecond0x24;
    be<f32> mThird0x28;
};

PAINTSPLASH_OFFSET(TargetObject0222AEFC, mMarker0x10, 0x10);
PAINTSPLASH_OFFSET(TargetObject0222AEFC, mThird0x28, 0x28);

struct SelfObject0222AEFC {
    u8 _pad0x18[0x18];
    be<u32> mCount0x18;
};

PAINTSPLASH_OFFSET(SelfObject0222AEFC, mCount0x18, 0x18);

struct SourceObject0222AEFC {
    be<f32> mFirst0x0;
    be<f32> mSecond0x4;
    be<f32> mThird0x8;
};

PAINTSPLASH_OFFSET(SourceObject0222AEFC, mThird0x8, 0x8);

static void updateFloatFieldsFromSource_0222AEFC(SelfObject0222AEFC* self, SourceObject0222AEFC* source)
{
    PAINTSPLASH_FUNC(0x0222AEFC, void, self, source);
    u32 count = self->mCount0x18.get(); u32 index = 0u;
    if (index >= count) return;
    for (;;) {
        EntryObject0222AEFC* entry = gabi::call<EntryObject0222AEFC*>(0x0222AED8, self, index);
        if (entry) {
            TargetObject0222AEFC* target = gabi::at<TargetObject0222AEFC>(gabi::load<u32>(gabi::ea(entry) + 0x60u));
            f32 first = source->mFirst0x0.get(), targetFirst = target->mFirst0x20.get(), second = source->mSecond0x4.get(), third = source->mThird0x8.get();
            if (targetFirst != first) {
                u32 marker = target->mMarker0x10.get(); target->mFirst0x20 = first; gabi::store<u8>(marker, 1u);
            }
            f32 targetSecond = target->mSecond0x24.get();
            if (targetSecond != second) {
                u32 marker = target->mMarker0x10.get(); target->mSecond0x24 = second; gabi::store<u8>(marker, 1u);
            }
            f32 targetThird = target->mThird0x28.get();
            if (targetThird != third) {
                u32 marker = target->mMarker0x10.get(); target->mThird0x28 = third; gabi::store<u8>(marker, 1u);
            }
            count = self->mCount0x18.get(); } index = index + 1u;
        if (index >= count) break;
    }
}

VERIFY(0x0222AEFC, updateFloatFieldsFromSource_0222AEFC);
