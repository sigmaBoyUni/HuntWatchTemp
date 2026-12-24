#pragma once
#include <BNMIncludes.hpp>

#undef None
#undef Unknown
#undef Init_InstallationNotFound
#undef Init_InstallationCorrupt
#undef Init_VRClientDLLNotFound
#undef Init_FileNotFound
#undef Init_FactoryNotFound
#undef Init_InterfaceNotFound
#undef Init_InvalidInterface
#undef Init_UserConfigDirectoryInvalid
#undef Init_HmdNotFound
#undef Init_NotInitialized
#undef Init_PathRegistryNotFound
#undef Init_NoConfigPath
#undef Init_NoLogPath
#undef Init_PathRegistryNotWritable
#undef Init_AppInfoInitFailed
#undef Init_Retry
#undef Init_InitCanceledByUser
#undef Init_AnotherAppLaunching
#undef Init_SettingsInitFailed
#undef Init_ShuttingDown
#undef Init_TooManyObjects
#undef Init_NoServerForBackgroundApp
#undef Init_NotSupportedWithCompositor
#undef Init_NotAvailableToUtilityApps
#undef Init_Internal
#undef Init_HmdDriverIdIsNone
#undef Init_HmdNotFoundPresenceFailed
#undef Init_VRMonitorNotFound
#undef Init_VRMonitorStartupFailed
#undef Init_LowPowerWatchdogNotSupported
#undef Init_InvalidApplicationType
#undef Init_NotAvailableToWatchdogApps
#undef Init_WatchdogDisabledInSettings
#undef Init_VRDashboardNotFound
#undef Init_VRDashboardStartupFailed
#undef Init_VRHomeNotFound
#undef Init_VRHomeStartupFailed
#undef Init_RebootingBusy
#undef Init_FirmwareUpdateBusy
#undef Init_FirmwareRecoveryBusy
#undef Init_USBServiceBusy
#undef Init_VRWebHelperStartupFailed
#undef Init_TrackerManagerInitFailed
#undef Driver_Failed
#undef Driver_Unknown
#undef Driver_HmdUnknown
#undef Driver_NotLoaded
#undef Driver_RuntimeOutOfDate
#undef Driver_HmdInUse
#undef Driver_NotCalibrated
#undef Driver_CalibrationInvalid
#undef Driver_HmdDisplayNotFound
#undef Driver_TrackedDeviceInterfaceUnknown
#undef Driver_HmdDriverIdOutOfBounds
#undef Driver_HmdDisplayMirrored
#undef IPC_ServerInitFailed
#undef IPC_ConnectFailed
#undef IPC_SharedStateInitFailed
#undef IPC_CompositorInitFailed
#undef IPC_MutexInitFailed
#undef IPC_Failed
#undef IPC_CompositorConnectFailed
#undef IPC_CompositorInvalidConnectResponse
#undef IPC_ConnectFailedAfterMultipleAttempts
#undef Compositor_Failed
#undef Compositor_D3D11HardwareRequired
#undef Compositor_FirmwareRequiresUpdate
#undef Compositor_OverlayInitFailed
#undef Compositor_ScreenshotsInitFailed
#undef Compositor_UnableToCreateDevice
#undef VendorSpecific_UnableToConnectToOculusRuntime
#undef VendorSpecific_WindowsNotInDevMode
#undef VendorSpecific_HmdFound_CantOpenDevice
#undef VendorSpecific_HmdFound_UnableToRequestConfigStart
#undef VendorSpecific_HmdFound_NoStoredConfig
#undef VendorSpecific_HmdFound_ConfigTooBig
#undef VendorSpecific_HmdFound_ConfigTooSmall
#undef VendorSpecific_HmdFound_UnableToInitZLib
#undef VendorSpecific_HmdFound_CantReadFirmwareVersion
#undef VendorSpecific_HmdFound_UnableToSendUserDataStart
#undef VendorSpecific_HmdFound_UnableToGetUserDataStart
#undef VendorSpecific_HmdFound_UnableToGetUserDataNext
#undef VendorSpecific_HmdFound_UserDataAddressRange
#undef VendorSpecific_HmdFound_UserDataError
#undef VendorSpecific_HmdFound_ConfigFailedSanityCheck
#undef Steam_SteamInstallationNotFound
namespace OVR {
	namespace OpenVR {
		enum class EVRInitError : int
		{
			None = 0,
			Unknown = 1,
			Init_InstallationNotFound = 100,
			Init_InstallationCorrupt = 101,
			Init_VRClientDLLNotFound = 102,
			Init_FileNotFound = 103,
			Init_FactoryNotFound = 104,
			Init_InterfaceNotFound = 105,
			Init_InvalidInterface = 106,
			Init_UserConfigDirectoryInvalid = 107,
			Init_HmdNotFound = 108,
			Init_NotInitialized = 109,
			Init_PathRegistryNotFound = 110,
			Init_NoConfigPath = 111,
			Init_NoLogPath = 112,
			Init_PathRegistryNotWritable = 113,
			Init_AppInfoInitFailed = 114,
			Init_Retry = 115,
			Init_InitCanceledByUser = 116,
			Init_AnotherAppLaunching = 117,
			Init_SettingsInitFailed = 118,
			Init_ShuttingDown = 119,
			Init_TooManyObjects = 120,
			Init_NoServerForBackgroundApp = 121,
			Init_NotSupportedWithCompositor = 122,
			Init_NotAvailableToUtilityApps = 123,
			Init_Internal = 124,
			Init_HmdDriverIdIsNone = 125,
			Init_HmdNotFoundPresenceFailed = 126,
			Init_VRMonitorNotFound = 127,
			Init_VRMonitorStartupFailed = 128,
			Init_LowPowerWatchdogNotSupported = 129,
			Init_InvalidApplicationType = 130,
			Init_NotAvailableToWatchdogApps = 131,
			Init_WatchdogDisabledInSettings = 132,
			Init_VRDashboardNotFound = 133,
			Init_VRDashboardStartupFailed = 134,
			Init_VRHomeNotFound = 135,
			Init_VRHomeStartupFailed = 136,
			Init_RebootingBusy = 137,
			Init_FirmwareUpdateBusy = 138,
			Init_FirmwareRecoveryBusy = 139,
			Init_USBServiceBusy = 140,
			Init_VRWebHelperStartupFailed = 141,
			Init_TrackerManagerInitFailed = 142,
			Driver_Failed = 200,
			Driver_Unknown = 201,
			Driver_HmdUnknown = 202,
			Driver_NotLoaded = 203,
			Driver_RuntimeOutOfDate = 204,
			Driver_HmdInUse = 205,
			Driver_NotCalibrated = 206,
			Driver_CalibrationInvalid = 207,
			Driver_HmdDisplayNotFound = 208,
			Driver_TrackedDeviceInterfaceUnknown = 209,
			Driver_HmdDriverIdOutOfBounds = 211,
			Driver_HmdDisplayMirrored = 212,
			IPC_ServerInitFailed = 300,
			IPC_ConnectFailed = 301,
			IPC_SharedStateInitFailed = 302,
			IPC_CompositorInitFailed = 303,
			IPC_MutexInitFailed = 304,
			IPC_Failed = 305,
			IPC_CompositorConnectFailed = 306,
			IPC_CompositorInvalidConnectResponse = 307,
			IPC_ConnectFailedAfterMultipleAttempts = 308,
			Compositor_Failed = 400,
			Compositor_D3D11HardwareRequired = 401,
			Compositor_FirmwareRequiresUpdate = 402,
			Compositor_OverlayInitFailed = 403,
			Compositor_ScreenshotsInitFailed = 404,
			Compositor_UnableToCreateDevice = 405,
			VendorSpecific_UnableToConnectToOculusRuntime = 1000,
			VendorSpecific_WindowsNotInDevMode = 1001,
			VendorSpecific_HmdFound_CantOpenDevice = 1101,
			VendorSpecific_HmdFound_UnableToRequestConfigStart = 1102,
			VendorSpecific_HmdFound_NoStoredConfig = 1103,
			VendorSpecific_HmdFound_ConfigTooBig = 1104,
			VendorSpecific_HmdFound_ConfigTooSmall = 1105,
			VendorSpecific_HmdFound_UnableToInitZLib = 1106,
			VendorSpecific_HmdFound_CantReadFirmwareVersion = 1107,
			VendorSpecific_HmdFound_UnableToSendUserDataStart = 1108,
			VendorSpecific_HmdFound_UnableToGetUserDataStart = 1109,
			VendorSpecific_HmdFound_UnableToGetUserDataNext = 1110,
			VendorSpecific_HmdFound_UserDataAddressRange = 1111,
			VendorSpecific_HmdFound_UserDataError = 1112,
			VendorSpecific_HmdFound_ConfigFailedSanityCheck = 1113,
			Steam_SteamInstallationNotFound = 2000
		};
	}
}
