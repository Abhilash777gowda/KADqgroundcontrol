# ============================================================================
# Krishi Abhi GCS - Custom Build Configuration Overrides
# ============================================================================

# ----------------------------------------------------------------------------
# Application Branding
# ----------------------------------------------------------------------------
set(QGC_APP_NAME "Krishi-Abhi-GCS" CACHE STRING "Application name" FORCE)
set(QGC_ORG_NAME "Krishi Abhi Drones" CACHE STRING "Organization name" FORCE)
set(QGC_ORG_DOMAIN "krishiabhidrones.com" CACHE STRING "Organization domain" FORCE)
set(QGC_APP_DESCRIPTION "Krishi Abhi Drones Ground Control Station" CACHE STRING "Application description" FORCE)
set(QGC_ANDROID_PACKAGE_NAME "com.krishiabhidrones.gcs" CACHE STRING "Android package identifier" FORCE)

# ----------------------------------------------------------------------------
# Custom Icons
# ----------------------------------------------------------------------------
if(EXISTS "${CMAKE_SOURCE_DIR}/${QGC_CUSTOM_DIR}/res/app_icon.ico")
    set(QGC_WINDOWS_ICON_PATH "${CMAKE_SOURCE_DIR}/${QGC_CUSTOM_DIR}/res/app_icon.ico" CACHE FILEPATH "Windows Icon Path" FORCE)
endif()

