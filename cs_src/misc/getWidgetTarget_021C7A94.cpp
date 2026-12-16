#include "paintsplash.h"

PAINTSPLASH_OPAQUE(InputReceiver021C7A94);
PAINTSPLASH_OPAQUE(TouchWidget021C7A94);

struct SeaChartCell021C7A94 {
    u8 _pad0x9C[0x9C];
    gptr<TouchWidget021C7A94> mTouchWidget;
};

PAINTSPLASH_OFFSET(SeaChartCell021C7A94, mTouchWidget, 0x9C);

static InputReceiver021C7A94* getWidgetTarget_021C7A94(SeaChartCell021C7A94* self, u32 index)
{
    PAINTSPLASH_FUNC(0x021C7A94, InputReceiver021C7A94*, self, index);
    TouchWidget021C7A94* widget = self->mTouchWidget.get();
    if (widget == nullptr) {
        return nullptr;
    }
    return gabi::call<InputReceiver021C7A94*>(0x023585C4, widget, index);
}

VERIFY(0x021C7A94, getWidgetTarget_021C7A94);
