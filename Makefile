# CYRUN Ultimate - New Nintendo 2DS XL
# Built in GitHub Actions with the devkitPro devkitARM image.

TARGET      := CYRUN
BUILD       := build
SOURCES     := source
DATA        :=
INCLUDES    := include

APP_TITLE       := CYRUN Ultimate
APP_DESCRIPTION := Dual-screen gaming dashboard
APP_AUTHOR      := CYRUN
APP_VERSION     := 1.0.0

include $(DEVKITPRO)/libctru/3ds_rules
