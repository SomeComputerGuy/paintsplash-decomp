#include "paintsplash.h"

struct Source020AAD48 {
    u8 _pad0x8[0x8];
    be<u32> mFirst0x8;
    u8 _pad0x10[0x1C - 0xC];
    be<u32> mSecond0x1C;
    u8 _pad0x54[0x74 - 0x20];
    be<u32> mField0x74;
    be<u32> mField0x78;
    u8 _padTo0x84[0x84 - 0x7C];
    be<u32> mField0x84;
};

PAINTSPLASH_OFFSET(Source020AAD48, mFirst0x8, 0x8);
PAINTSPLASH_OFFSET(Source020AAD48, mSecond0x1C, 0x1C);
PAINTSPLASH_OFFSET(Source020AAD48, mField0x74, 0x74);
PAINTSPLASH_OFFSET(Source020AAD48, mField0x78, 0x78);
PAINTSPLASH_OFFSET(Source020AAD48, mField0x84, 0x84);

struct OutputSlot020AAD48 {
    be<u32> mValue;
};

PAINTSPLASH_OFFSET(OutputSlot020AAD48, mValue, 0);

static void copyFieldsToOutputs_020AAD48(Source020AAD48* source, OutputSlot020AAD48* firstOutput, OutputSlot020AAD48* secondOutput, OutputSlot020AAD48* thirdOutput, OutputSlot020AAD48* fourthOutput, OutputSlot020AAD48* fifthOutput)
{
    PAINTSPLASH_FUNC(0x020AAD48, void, source, firstOutput, secondOutput, thirdOutput, fourthOutput, fifthOutput);
    if (firstOutput != nullptr)
        firstOutput->mValue = source->mFirst0x8.get() + source->mSecond0x1C.get();
    if (secondOutput != nullptr)
        secondOutput->mValue = source->mField0x74;
    if (thirdOutput != nullptr)
        thirdOutput->mValue = source->mField0x84;
    if (fourthOutput != nullptr)
        fourthOutput->mValue = source->mFirst0x8;
    if (fifthOutput != nullptr)
        fifthOutput->mValue = source->mField0x78;
}

VERIFY(0x020AAD48, copyFieldsToOutputs_020AAD48);
