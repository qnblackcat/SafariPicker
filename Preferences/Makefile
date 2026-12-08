SAP_VERSION := $(shell awk '/^Version:/ {print $$2}' ../control)

include $(THEOS)/makefiles/common.mk

BUNDLE_NAME = SafariPickerPrefs

SafariPickerPrefs_FILES = SAPRootListController.m ../SAPPrefs.m
SafariPickerPrefs_INSTALL_PATH = /Library/PreferenceBundles
SafariPickerPrefs_FRAMEWORKS = UIKit
SafariPickerPrefs_PRIVATE_FRAMEWORKS = Preferences
SafariPickerPrefs_CFLAGS = -fobjc-arc -I.. -DSAP_VERSION=\"$(SAP_VERSION)\"

include $(THEOS_MAKE_PATH)/bundle.mk
