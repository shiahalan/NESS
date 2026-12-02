### LIBRARIES
NESS uses two libraries to manage its UI.

1. LGFX, as a low level display driver that manages hardware level initialization and communication with the display and touch controllers.
2. LVGL, as a high level UI library, which controls LGFX to draw widgets, labels, etc, and poll LGFX for any touch to manage pressing on elements.

Overall, it looks as follows: Display --> LGFX Display Driver --> LVGL UI Library

LGFX is configured in `/include/lgfx_config.hpp` and via `/ui/display.cpp`. Beyond those two, we should never need to interface with LGFX, and simply let LVGL control it.

### ARCHITECTURE
The workflow for generating the UI is as follows:
1. The UI Manager, found in `/ui/ui_manager.h` transitions to a specific screen, i.e. main menu or scanning screens. It's the interface to control which page we are on.
2. The screens, found in `/ui/screens/`, defines the layout of each page, both via LVGL classes, and through components we define.
3. Components are custom widgets we define in `/ui/components/`, which are more complex, shared widgets that multiple screens might use.

Beyond them are some helper files.
- `display.h` is used to initialize our display and LVGL, and to start on the boot screen.
- `ui_theme.h` defines a static theme object to apply to widgets.
- `ui_types.h` defines the struct used to store the current state of the UI.