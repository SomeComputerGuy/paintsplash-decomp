#include "paintsplash.h"

struct MessageBinary0267C358 {
    gptr<void> mData;
    u8 _pad0x10[0xC];
    be<s32> mLabelSection;
    be<s32> mTextSection;
    be<s32> mAttributeSection;
    be<s32> mStyleSection;
};

PAINTSPLASH_OFFSET(MessageBinary0267C358, mData, 0x0);
PAINTSPLASH_OFFSET(MessageBinary0267C358, mLabelSection, 0x10);
PAINTSPLASH_OFFSET(MessageBinary0267C358, mTextSection, 0x14);
PAINTSPLASH_OFFSET(MessageBinary0267C358, mAttributeSection, 0x18);
PAINTSPLASH_OFFSET(MessageBinary0267C358, mStyleSection, 0x1C);
PAINTSPLASH_SIZE(MessageBinary0267C358, 0x20);

static MessageBinary0267C358* open_0267C358(void* file)
{
    PAINTSPLASH_FUNC(0x0267C358, MessageBinary0267C358*, file);
    MessageBinary0267C358* binary = gabi::call<MessageBinary0267C358*>(0x0267C300, sizeof(MessageBinary0267C358));
    binary->mData = file;
    gabi::call<void>(0x0267CC88, binary, STR(0x100967B0));
    binary->mLabelSection = gabi::call<s32>(0x0267CCBC, binary, STR(0x10096790));
    binary->mTextSection = gabi::call<s32>(0x0267CCBC, binary, STR(0x10096798));
    binary->mAttributeSection = gabi::call<s32>(0x0267CCBC, binary, STR(0x100967A0));
    binary->mStyleSection = gabi::call<s32>(0x0267CCBC, binary, STR(0x100967A8));
    return binary;
}

VERIFY(0x0267C358, open_0267C358);
