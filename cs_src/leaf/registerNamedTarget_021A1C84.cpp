#include "paintsplash.h"

struct NamedTarget021A1C84 {
    u8 _pad0x04[0x04];
    be<u32> mId0x04;
    u8 _pad0x0C[4];
    be<u32> mId0x0C;
};

struct NamedSource021A1C84 {
    u8 _pad0x08[0x08];
    be<u32> mTarget0x08;
};

struct NamedContext021A1C84 {
    u8 _pad0x344[0x344];
    be<u32> mValue0x344;
};

struct NamedOwner021A1C84 {
    u8 _pad0x04[0x04];
    be<u32> mField0x04;
    u8 _pad0xB4[0xAC];
    be<u32> mField0xB4;
};

static void registerNamedTarget_021A1C84(NamedOwner021A1C84* self, u32 value)
{
    PAINTSPLASH_FUNC(0x021A1C84, void, self, value);
    if ((s32)self->mField0xB4 == 0)
        goto storeValue;
    {
        NamedSource021A1C84* source = gabi::call<NamedSource021A1C84*>(0x022035BC, value);
        NamedContext021A1C84* context = gabi::call<NamedContext021A1C84*>(0x02384ED8, gabi::at<void>(gabi::load<u32>(0x100B5EC8)), gabi::at<const char>(0x10020368));
        if (context == nullptr) {
            context = gabi::call<NamedContext021A1C84*>(0x02384ED8, gabi::at<void>(gabi::load<u32>(0x100B5EC8)), gabi::at<const char>(0x1002038C));
            if (context == nullptr)
                goto storeValue;
        }
        NamedTarget021A1C84* target = gabi::at<NamedTarget021A1C84>(source->mTarget0x08);
        if ((s32)source->mTarget0x08 == 0)
            goto storeValue;
        gabi::call<void>(0x02377C54, self->mField0xB4.get(), gabi::at<const char>(0x100203AC), target->mId0x04.get(), context->mValue0x344.get());
        gabi::call<void>(0x02377C54, self->mField0xB4.get(), gabi::at<const char>(0x100203B8), target->mId0x04.get(), context->mValue0x344.get());
        gabi::call<void>(0x02377C54, self->mField0xB4.get(), gabi::at<const char>(0x100203C4), target->mId0x0C.get(), context->mValue0x344.get());
    }
storeValue:
    self->mField0x04 = value;
}

VERIFY(0x021A1C84, registerNamedTarget_021A1C84);
