# esp-utils

Small C utilities for ESP-IDF embedded projects.

## Overview

This project is a lightweight ESP-IDF component that provides a collection of helper macros to simplify common tasks, particularly error handling and logging. It aims to reduce boilerplate code and improve readability in ESP32 firmware development.

## Contents

### `include/utils/helpers.h`

This header file includes various macros that wrap standard ESP-IDF error handling functions for more concise code.

- `OK(x)`: Alias for `ESP_ERROR_CHECK(x)`.
- `RET_FALSE(...)`: Alias for `ESP_GOTO_ON_FALSE(...)`.
- `RET_ERROR(...)`: Alias for `ESP_GOTO_ON_ERROR(...)`.
- `ON_ERROR(x, goto_tag, log_tag, format, ...)`: A custom macro that checks an `esp_err_t` value, logs an error message with function name and line number if it's not `ESP_OK`, and jumps to a specified label.
- `EXTERN_C_BEGIN` / `EXTERN_C_END`: Macros to simplify C++ compatibility wrappers.

### Code Style Configuration

The project also includes `.clang-format` and `.clang-tidy` files to ensure consistent code style and quality across your embedded projects.

## Installation

To use this component in your ESP-IDF project:

1. Clone this repository into your project's `components` directory:
   ```bash
   cd your-project/components
   git clone https://github.com/DuLionTech/esp-utils.git
   ```

2. Ensure your project's `CMakeLists.txt` includes the components directory (this is usually handled automatically by ESP-IDF).

## Usage Example

```c
#include "utils/helpers.h"
#include "esp_log.h"
#include "esp_wifi.h"

static const char *TAG = "MY_APP";

esp_err_t my_function() {
    esp_err_t ret = ESP_OK;
    
    // Using OK macro (will abort on failure)
    OK(esp_wifi_start());

    // Using ON_ERROR macro (logs and jumps to 'fail' label)
    ret = some_operation();
    ON_ERROR(ret, fail, TAG, "Operation failed");

    return ESP_OK;

fail:
    // Handle cleanup and return the error code
    return ret;
}
```

## License

This project is licensed under the MIT License. See `idf_component.yml` for more details.
