# PRACTLIB

Applies routed focus and activation intent to a single control.

**C header:** `practlib.h`  
**C++ header:** `practlib.hpp`  
**C++ namespace:** `catalyst`  
**Library:** `pract`  
**Dependencies:** Catalyst Core (C ABI foundations)

## Usage Notes

The caller supplies control storage and serializes access. The surrounding interface selects focus targets, shows focus visibly, routes one activation intent per logical action, and acts when the control accepts it. This module does not read input devices, draw, or expose a platform accessibility object.

## Types

- [PRACTLIB_CONTROL](#practlib_control)

## Functions

- [pract_control_init](#pract_control_init)
- [pract_control_set_enabled](#pract_control_set_enabled)
- [pract_control_set_focused](#pract_control_set_focused)
- [pract_control_activate](#pract_control_activate)
- [pract_control_is_enabled](#pract_control_is_enabled)
- [pract_control_is_focused](#pract_control_is_focused)

## Type Details

### PRACTLIB_CONTROL

Caller-owned state for one control. Mutate it only through module operations.

```c
typedef struct PRACTLIB_CONTROL {
    CATALYST_BOOL enabled;
    CATALYST_BOOL focused;
} PRACTLIB_CONTROL;
```

**Fields:**  
`enabled`: Available for focus and activation.  
`focused`: Has routed focus. A disabled control is not focused.

**C++ equivalent:** `CONTROL`

## Function Details

### pract_control_init

Initializes an enabled, unfocused control.

```c
void pract_control_init(PRACTLIB_CONTROL* control);
```

**Parameters:**  
`control`: Non-null pointer to writable control storage.

**C++ equivalent:** `control_init`

### pract_control_set_enabled

Disabling clears focus; re-enabling does not restore it.

```c
void pract_control_set_enabled(PRACTLIB_CONTROL* control, CATALYST_BOOL enabled);
```

**Parameters:**  
`control`: Non-null pointer to an initialized control.  
`enabled`: Nonzero enables the control; zero disables it.

**C++ equivalent:** `control_set_enabled`

### pract_control_set_focused

Applies a routed focus update. Disabled controls cannot acquire focus.

```c
CATALYST_BOOL pract_control_set_focused(PRACTLIB_CONTROL* control, CATALYST_BOOL focused);
```

**Parameters:**  
`control`: Non-null pointer to an initialized control.  
`focused`: Nonzero requests focus; zero clears focus.

**Returns:** `CATALYST_TRUE` if focused after the update; otherwise `CATALYST_FALSE`.

**C++ equivalent:** `control_set_focused`

### pract_control_activate

Accepts one routed activation intent without changing state or executing the associated action.

```c
CATALYST_BOOL pract_control_activate(const PRACTLIB_CONTROL* control);
```

**Parameters:**  
`control`: Non-null pointer to an initialized control.

**Returns:** `CATALYST_TRUE` if enabled and focused; otherwise `CATALYST_FALSE`.

**C++ equivalent:** `control_activate`

### pract_control_is_enabled

Reports availability without changing state.

```c
CATALYST_BOOL pract_control_is_enabled(const PRACTLIB_CONTROL* control);
```

**Parameters:**  
`control`: Non-null pointer to an initialized control.

**Returns:** `CATALYST_TRUE` if enabled; otherwise `CATALYST_FALSE`.

**C++ equivalent:** `control_is_enabled`

### pract_control_is_focused

Reports routed focus without changing state.

```c
CATALYST_BOOL pract_control_is_focused(const PRACTLIB_CONTROL* control);
```

**Parameters:**  
`control`: Non-null pointer to an initialized control.

**Returns:** `CATALYST_TRUE` if focused; otherwise `CATALYST_FALSE`.

**C++ equivalent:** `control_is_focused`
