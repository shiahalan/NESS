#include "ui_types.h"

const char* UiContext::get_text_title() const {
    switch (current_screen) {
        case ScreenType::MAIN_MENU: return "Main Menu";
        case ScreenType::BOOT:      return "NESS";
        case ScreenType::SCANNING:  ;
    }

    switch (active_mode) {
        case ScanMode::WIFI:      return "Wi-Fi Scan";
        case ScanMode::BLUETOOTH: return "Bluetooth Scan";
        case ScanMode::SUB_GHZ:   return "Sub-GHz Scan";
    }
    
    return "ERROR: Invalid scan mode passed?";
}

const char* UiContext::get_text_status() const {
    switch (active_mode) {
        case ScanMode::WIFI:      return "Scanning Wi-Fi networks...";
        case ScanMode::BLUETOOTH: return "Scanning Bluetooth devices...";
        case ScanMode::SUB_GHZ:   return "Scanning Sub-GHz frequencies...";
    }
    return "ERROR: Invalid scan mode passed?";
}