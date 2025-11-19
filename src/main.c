#include <stdio.h>

#include <driver/gpio.h>
#include <esp_system.h>
#include <nvs_flash.h>

void app_main()
{
    esp_err_t err = nvs_flash_init();

    if (err == ESP_ERR_NVS_NO_FREE_PAGES || err == ESP_ERR_NVS_NEW_VERSION_FOUND)
    {
        ESP_ERROR_CHECK(nvs_flash_erase());
        err = nvs_flash_init();
    }

    ESP_ERROR_CHECK(err);

    printf("Hello from the e-reader\n");
}