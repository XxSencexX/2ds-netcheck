ifeq ($(strip $(DEVKITPRO)),)
$(error DEVKITPRO is not set. Install devkitPro and the 3DS development tools.)
endif

TARGET := NetCheck
BUILD := build
SOURCES := source
INCLUDES :=

include $(DEVKITPRO)/3ds_rules
