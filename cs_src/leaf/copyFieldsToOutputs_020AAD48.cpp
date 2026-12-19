#include "paintsplash.h"
#include "Class_020AAD48.h"

struct OutputSlot020AAD48 {
    be<u32> mValue;
};

PAINTSPLASH_OFFSET(OutputSlot020AAD48, mValue, 0);

static void copyFieldsToOutputs_020AAD48(Class_020AAD48* source, OutputSlot020AAD48* firstOutput, OutputSlot020AAD48* secondOutput, OutputSlot020AAD48* thirdOutput, OutputSlot020AAD48* fourthOutput, OutputSlot020AAD48* fifthOutput)
{
    PAINTSPLASH_FUNC(0x020AAD48, void, source, firstOutput, secondOutput, thirdOutput, fourthOutput, fifthOutput);
    if (firstOutput != nullptr)
        firstOutput->mValue = source->mFirst0x8.get() + source->mSecond0x1C.get();
    if (secondOutput != nullptr)
        secondOutput->mValue = source->field_0x74;
    if (thirdOutput != nullptr)
        thirdOutput->mValue = source->field_0x84;
    if (fourthOutput != nullptr)
        fourthOutput->mValue = source->mFirst0x8;
    if (fifthOutput != nullptr)
        fifthOutput->mValue = source->field_0x78;
}

VERIFY(0x020AAD48, copyFieldsToOutputs_020AAD48);
