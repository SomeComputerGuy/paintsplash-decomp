#include "paintsplash.h"

PAINTSPLASH_OPAQUE(EventBox022CA148);

struct WidgetQueue022CA148 {
    gptr<EventBox022CA148> mBoxes;
    be<u32> mBoxCount;
    gptr<EventBox022CA148> mHeap;
};

PAINTSPLASH_OFFSET(WidgetQueue022CA148, mBoxes, 0x0);
PAINTSPLASH_OFFSET(WidgetQueue022CA148, mBoxCount, 0x4);
PAINTSPLASH_OFFSET(WidgetQueue022CA148, mHeap, 0x8);

static void finalizeWidgetQueue_022CA148(WidgetQueue022CA148* self)
{
    PAINTSPLASH_FUNC(0x022CA148, void, self);
    EventBox022CA148* boxes = self->mBoxes.get();
    if (boxes != nullptr) {
        gabi::call<void>(0x0274616C, boxes, 0xFFFFFFFFu, 0x1Cu, 0x022C9FE0u, 1u, 0u);
        self->mBoxes = nullptr;
    }
    self->mBoxCount = 0, self->mHeap = nullptr;
}

VERIFY(0x022CA148, finalizeWidgetQueue_022CA148);
