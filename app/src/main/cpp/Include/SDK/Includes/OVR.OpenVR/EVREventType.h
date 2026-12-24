#pragma once
#include <BNMIncludes.hpp>

#undef VREvent_None
#undef VREvent_TrackedDeviceActivated
#undef VREvent_TrackedDeviceDeactivated
#undef VREvent_TrackedDeviceUpdated
#undef VREvent_TrackedDeviceUserInteractionStarted
#undef VREvent_TrackedDeviceUserInteractionEnded
#undef VREvent_IpdChanged
#undef VREvent_EnterStandbyMode
#undef VREvent_LeaveStandbyMode
#undef VREvent_TrackedDeviceRoleChanged
#undef VREvent_WatchdogWakeUpRequested
#undef VREvent_LensDistortionChanged
#undef VREvent_PropertyChanged
#undef VREvent_WirelessDisconnect
#undef VREvent_WirelessReconnect
#undef VREvent_ButtonPress
#undef VREvent_ButtonUnpress
#undef VREvent_ButtonTouch
#undef VREvent_ButtonUntouch
#undef VREvent_DualAnalog_Press
#undef VREvent_DualAnalog_Unpress
#undef VREvent_DualAnalog_Touch
#undef VREvent_DualAnalog_Untouch
#undef VREvent_DualAnalog_Move
#undef VREvent_DualAnalog_ModeSwitch1
#undef VREvent_DualAnalog_ModeSwitch2
#undef VREvent_DualAnalog_Cancel
#undef VREvent_MouseMove
#undef VREvent_MouseButtonDown
#undef VREvent_MouseButtonUp
#undef VREvent_FocusEnter
#undef VREvent_FocusLeave
#undef VREvent_Scroll
#undef VREvent_TouchPadMove
#undef VREvent_OverlayFocusChanged
#undef VREvent_InputFocusCaptured
#undef VREvent_InputFocusReleased
#undef VREvent_SceneFocusLost
#undef VREvent_SceneFocusGained
#undef VREvent_SceneApplicationChanged
#undef VREvent_SceneFocusChanged
#undef VREvent_InputFocusChanged
#undef VREvent_SceneApplicationSecondaryRenderingStarted
#undef VREvent_SceneApplicationUsingWrongGraphicsAdapter
#undef VREvent_ActionBindingReloaded
#undef VREvent_HideRenderModels
#undef VREvent_ShowRenderModels
#undef VREvent_ConsoleOpened
#undef VREvent_ConsoleClosed
#undef VREvent_OverlayShown
#undef VREvent_OverlayHidden
#undef VREvent_DashboardActivated
#undef VREvent_DashboardDeactivated
#undef VREvent_DashboardThumbSelected
#undef VREvent_DashboardRequested
#undef VREvent_ResetDashboard
#undef VREvent_RenderToast
#undef VREvent_ImageLoaded
#undef VREvent_ShowKeyboard
#undef VREvent_HideKeyboard
#undef VREvent_OverlayGamepadFocusGained
#undef VREvent_OverlayGamepadFocusLost
#undef VREvent_OverlaySharedTextureChanged
#undef VREvent_ScreenshotTriggered
#undef VREvent_ImageFailed
#undef VREvent_DashboardOverlayCreated
#undef VREvent_SwitchGamepadFocus
#undef VREvent_RequestScreenshot
#undef VREvent_ScreenshotTaken
#undef VREvent_ScreenshotFailed
#undef VREvent_SubmitScreenshotToDashboard
#undef VREvent_ScreenshotProgressToDashboard
#undef VREvent_PrimaryDashboardDeviceChanged
#undef VREvent_RoomViewShown
#undef VREvent_RoomViewHidden
#undef VREvent_Notification_Shown
#undef VREvent_Notification_Hidden
#undef VREvent_Notification_BeginInteraction
#undef VREvent_Notification_Destroyed
#undef VREvent_Quit
#undef VREvent_ProcessQuit
#undef VREvent_QuitAborted_UserPrompt
#undef VREvent_QuitAcknowledged
#undef VREvent_DriverRequestedQuit
#undef VREvent_ChaperoneDataHasChanged
#undef VREvent_ChaperoneUniverseHasChanged
#undef VREvent_ChaperoneTempDataHasChanged
#undef VREvent_ChaperoneSettingsHaveChanged
#undef VREvent_SeatedZeroPoseReset
#undef VREvent_AudioSettingsHaveChanged
#undef VREvent_BackgroundSettingHasChanged
#undef VREvent_CameraSettingsHaveChanged
#undef VREvent_ReprojectionSettingHasChanged
#undef VREvent_ModelSkinSettingsHaveChanged
#undef VREvent_EnvironmentSettingsHaveChanged
#undef VREvent_PowerSettingsHaveChanged
#undef VREvent_EnableHomeAppSettingsHaveChanged
#undef VREvent_SteamVRSectionSettingChanged
#undef VREvent_LighthouseSectionSettingChanged
#undef VREvent_NullSectionSettingChanged
#undef VREvent_UserInterfaceSectionSettingChanged
#undef VREvent_NotificationsSectionSettingChanged
#undef VREvent_KeyboardSectionSettingChanged
#undef VREvent_PerfSectionSettingChanged
#undef VREvent_DashboardSectionSettingChanged
#undef VREvent_WebInterfaceSectionSettingChanged
#undef VREvent_TrackersSectionSettingChanged
#undef VREvent_StatusUpdate
#undef VREvent_WebInterface_InstallDriverCompleted
#undef VREvent_MCImageUpdated
#undef VREvent_FirmwareUpdateStarted
#undef VREvent_FirmwareUpdateFinished
#undef VREvent_KeyboardClosed
#undef VREvent_KeyboardCharInput
#undef VREvent_KeyboardDone
#undef VREvent_ApplicationTransitionStarted
#undef VREvent_ApplicationTransitionAborted
#undef VREvent_ApplicationTransitionNewAppStarted
#undef VREvent_ApplicationListUpdated
#undef VREvent_ApplicationMimeTypeLoad
#undef VREvent_ApplicationTransitionNewAppLaunchComplete
#undef VREvent_ProcessConnected
#undef VREvent_ProcessDisconnected
#undef VREvent_Compositor_MirrorWindowShown
#undef VREvent_Compositor_MirrorWindowHidden
#undef VREvent_Compositor_ChaperoneBoundsShown
#undef VREvent_Compositor_ChaperoneBoundsHidden
#undef VREvent_TrackedCamera_StartVideoStream
#undef VREvent_TrackedCamera_StopVideoStream
#undef VREvent_TrackedCamera_PauseVideoStream
#undef VREvent_TrackedCamera_ResumeVideoStream
#undef VREvent_TrackedCamera_EditingSurface
#undef VREvent_PerformanceTest_EnableCapture
#undef VREvent_PerformanceTest_DisableCapture
#undef VREvent_PerformanceTest_FidelityLevel
#undef VREvent_MessageOverlay_Closed
#undef VREvent_MessageOverlayCloseRequested
#undef VREvent_Input_HapticVibration
#undef VREvent_Input_BindingLoadFailed
#undef VREvent_Input_BindingLoadSuccessful
#undef VREvent_Input_ActionManifestReloaded
#undef VREvent_Input_ActionManifestLoadFailed
#undef VREvent_SpatialAnchors_PoseUpdated
#undef VREvent_SpatialAnchors_DescriptorUpdated
#undef VREvent_SpatialAnchors_RequestPoseUpdate
#undef VREvent_SpatialAnchors_RequestDescriptorUpdate
#undef VREvent_VendorSpecific_Reserved_Start
#undef VREvent_VendorSpecific_Reserved_End
namespace OVR {
	namespace OpenVR {
		enum class EVREventType : int
		{
			VREvent_None = 0,
			VREvent_TrackedDeviceActivated = 100,
			VREvent_TrackedDeviceDeactivated = 101,
			VREvent_TrackedDeviceUpdated = 102,
			VREvent_TrackedDeviceUserInteractionStarted = 103,
			VREvent_TrackedDeviceUserInteractionEnded = 104,
			VREvent_IpdChanged = 105,
			VREvent_EnterStandbyMode = 106,
			VREvent_LeaveStandbyMode = 107,
			VREvent_TrackedDeviceRoleChanged = 108,
			VREvent_WatchdogWakeUpRequested = 109,
			VREvent_LensDistortionChanged = 110,
			VREvent_PropertyChanged = 111,
			VREvent_WirelessDisconnect = 112,
			VREvent_WirelessReconnect = 113,
			VREvent_ButtonPress = 200,
			VREvent_ButtonUnpress = 201,
			VREvent_ButtonTouch = 202,
			VREvent_ButtonUntouch = 203,
			VREvent_DualAnalog_Press = 250,
			VREvent_DualAnalog_Unpress = 251,
			VREvent_DualAnalog_Touch = 252,
			VREvent_DualAnalog_Untouch = 253,
			VREvent_DualAnalog_Move = 254,
			VREvent_DualAnalog_ModeSwitch1 = 255,
			VREvent_DualAnalog_ModeSwitch2 = 256,
			VREvent_DualAnalog_Cancel = 257,
			VREvent_MouseMove = 300,
			VREvent_MouseButtonDown = 301,
			VREvent_MouseButtonUp = 302,
			VREvent_FocusEnter = 303,
			VREvent_FocusLeave = 304,
			VREvent_Scroll = 305,
			VREvent_TouchPadMove = 306,
			VREvent_OverlayFocusChanged = 307,
			VREvent_InputFocusCaptured = 400,
			VREvent_InputFocusReleased = 401,
			VREvent_SceneFocusLost = 402,
			VREvent_SceneFocusGained = 403,
			VREvent_SceneApplicationChanged = 404,
			VREvent_SceneFocusChanged = 405,
			VREvent_InputFocusChanged = 406,
			VREvent_SceneApplicationSecondaryRenderingStarted = 407,
			VREvent_SceneApplicationUsingWrongGraphicsAdapter = 408,
			VREvent_ActionBindingReloaded = 409,
			VREvent_HideRenderModels = 410,
			VREvent_ShowRenderModels = 411,
			VREvent_ConsoleOpened = 420,
			VREvent_ConsoleClosed = 421,
			VREvent_OverlayShown = 500,
			VREvent_OverlayHidden = 501,
			VREvent_DashboardActivated = 502,
			VREvent_DashboardDeactivated = 503,
			VREvent_DashboardThumbSelected = 504,
			VREvent_DashboardRequested = 505,
			VREvent_ResetDashboard = 506,
			VREvent_RenderToast = 507,
			VREvent_ImageLoaded = 508,
			VREvent_ShowKeyboard = 509,
			VREvent_HideKeyboard = 510,
			VREvent_OverlayGamepadFocusGained = 511,
			VREvent_OverlayGamepadFocusLost = 512,
			VREvent_OverlaySharedTextureChanged = 513,
			VREvent_ScreenshotTriggered = 516,
			VREvent_ImageFailed = 517,
			VREvent_DashboardOverlayCreated = 518,
			VREvent_SwitchGamepadFocus = 519,
			VREvent_RequestScreenshot = 520,
			VREvent_ScreenshotTaken = 521,
			VREvent_ScreenshotFailed = 522,
			VREvent_SubmitScreenshotToDashboard = 523,
			VREvent_ScreenshotProgressToDashboard = 524,
			VREvent_PrimaryDashboardDeviceChanged = 525,
			VREvent_RoomViewShown = 526,
			VREvent_RoomViewHidden = 527,
			VREvent_Notification_Shown = 600,
			VREvent_Notification_Hidden = 601,
			VREvent_Notification_BeginInteraction = 602,
			VREvent_Notification_Destroyed = 603,
			VREvent_Quit = 700,
			VREvent_ProcessQuit = 701,
			VREvent_QuitAborted_UserPrompt = 702,
			VREvent_QuitAcknowledged = 703,
			VREvent_DriverRequestedQuit = 704,
			VREvent_ChaperoneDataHasChanged = 800,
			VREvent_ChaperoneUniverseHasChanged = 801,
			VREvent_ChaperoneTempDataHasChanged = 802,
			VREvent_ChaperoneSettingsHaveChanged = 803,
			VREvent_SeatedZeroPoseReset = 804,
			VREvent_AudioSettingsHaveChanged = 820,
			VREvent_BackgroundSettingHasChanged = 850,
			VREvent_CameraSettingsHaveChanged = 851,
			VREvent_ReprojectionSettingHasChanged = 852,
			VREvent_ModelSkinSettingsHaveChanged = 853,
			VREvent_EnvironmentSettingsHaveChanged = 854,
			VREvent_PowerSettingsHaveChanged = 855,
			VREvent_EnableHomeAppSettingsHaveChanged = 856,
			VREvent_SteamVRSectionSettingChanged = 857,
			VREvent_LighthouseSectionSettingChanged = 858,
			VREvent_NullSectionSettingChanged = 859,
			VREvent_UserInterfaceSectionSettingChanged = 860,
			VREvent_NotificationsSectionSettingChanged = 861,
			VREvent_KeyboardSectionSettingChanged = 862,
			VREvent_PerfSectionSettingChanged = 863,
			VREvent_DashboardSectionSettingChanged = 864,
			VREvent_WebInterfaceSectionSettingChanged = 865,
			VREvent_TrackersSectionSettingChanged = 866,
			VREvent_StatusUpdate = 900,
			VREvent_WebInterface_InstallDriverCompleted = 950,
			VREvent_MCImageUpdated = 1000,
			VREvent_FirmwareUpdateStarted = 1100,
			VREvent_FirmwareUpdateFinished = 1101,
			VREvent_KeyboardClosed = 1200,
			VREvent_KeyboardCharInput = 1201,
			VREvent_KeyboardDone = 1202,
			VREvent_ApplicationTransitionStarted = 1300,
			VREvent_ApplicationTransitionAborted = 1301,
			VREvent_ApplicationTransitionNewAppStarted = 1302,
			VREvent_ApplicationListUpdated = 1303,
			VREvent_ApplicationMimeTypeLoad = 1304,
			VREvent_ApplicationTransitionNewAppLaunchComplete = 1305,
			VREvent_ProcessConnected = 1306,
			VREvent_ProcessDisconnected = 1307,
			VREvent_Compositor_MirrorWindowShown = 1400,
			VREvent_Compositor_MirrorWindowHidden = 1401,
			VREvent_Compositor_ChaperoneBoundsShown = 1410,
			VREvent_Compositor_ChaperoneBoundsHidden = 1411,
			VREvent_TrackedCamera_StartVideoStream = 1500,
			VREvent_TrackedCamera_StopVideoStream = 1501,
			VREvent_TrackedCamera_PauseVideoStream = 1502,
			VREvent_TrackedCamera_ResumeVideoStream = 1503,
			VREvent_TrackedCamera_EditingSurface = 1550,
			VREvent_PerformanceTest_EnableCapture = 1600,
			VREvent_PerformanceTest_DisableCapture = 1601,
			VREvent_PerformanceTest_FidelityLevel = 1602,
			VREvent_MessageOverlay_Closed = 1650,
			VREvent_MessageOverlayCloseRequested = 1651,
			VREvent_Input_HapticVibration = 1700,
			VREvent_Input_BindingLoadFailed = 1701,
			VREvent_Input_BindingLoadSuccessful = 1702,
			VREvent_Input_ActionManifestReloaded = 1703,
			VREvent_Input_ActionManifestLoadFailed = 1704,
			VREvent_SpatialAnchors_PoseUpdated = 1800,
			VREvent_SpatialAnchors_DescriptorUpdated = 1801,
			VREvent_SpatialAnchors_RequestPoseUpdate = 1802,
			VREvent_SpatialAnchors_RequestDescriptorUpdate = 1803,
			VREvent_VendorSpecific_Reserved_Start = 10000,
			VREvent_VendorSpecific_Reserved_End = 19999
		};
	}
}
