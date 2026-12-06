#include "practlib.h"
#include "catalyst.hpp"

using namespace catalyst;

void pract_control_init(PRACTLIB_CONTROL* control) {
    control->enabled = TRUE;
    control->focused = FALSE;
}

void pract_control_set_enabled(PRACTLIB_CONTROL* control, CATALYST_BOOL enabled) {
    control->enabled = enabled ? TRUE : FALSE;
    if (!control->enabled) control->focused = FALSE;
}

CATALYST_BOOL pract_control_set_focused(PRACTLIB_CONTROL* control, CATALYST_BOOL focused) {
    control->focused = control->enabled && focused ? TRUE : FALSE;
    return control->focused;
}

CATALYST_BOOL pract_control_activate(const PRACTLIB_CONTROL* control) {
    return control->enabled && control->focused ? TRUE : FALSE;
}

CATALYST_BOOL pract_control_is_enabled(const PRACTLIB_CONTROL* control) {
    return control->enabled;
}

CATALYST_BOOL pract_control_is_focused(const PRACTLIB_CONTROL* control) {
    return control->focused;
}
