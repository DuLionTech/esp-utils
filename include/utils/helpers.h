//
// Created by Phillip DuLion on 11/11/26.
//

#ifndef ESP_HELPER_H
#define ESP_HELPER_H

#include <esp_check.h>

#ifdef __cplusplus
#define EXTERN_C_BEGIN extern "C" {
#define EXTERN_C_END }

#else
#define EXTERN_C_BEGIN
#define EXTERN_C_END

#endif

#define CHK_ERROR ESP_ERROR_CHECK
#define RET_FALSE ESP_GOTO_ON_FALSE
#define RET_ERROR ESP_GOTO_ON_ERROR

#define JMP_ERROR(x, goto_tag, log_tag, format, ...) do {                             \
    esp_err_t err_rc_ = (x);                                                         \
    if (unlikely(err_rc_ != ESP_OK)) {                                               \
        ESP_LOGE(log_tag, "%s(%d): " format, __FUNCTION__, __LINE__, ##__VA_ARGS__); \
        goto goto_tag;                                                               \
    }                                                                                \
} while(0)

#endif //ESP_HELPER_H
