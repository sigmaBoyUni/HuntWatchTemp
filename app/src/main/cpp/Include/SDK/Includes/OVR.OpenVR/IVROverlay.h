#pragma once
#include <BNMIncludes.hpp>

namespace OVR {
	namespace OpenVR {
		struct IVROverlay
		{
			static BNM::Class StaticClass() {
				return BNM::Class("OVR.OpenVR", "IVROverlay", BNM::Image("Oculus.VR.dll"));
			}
			
			BNM::IL2CPP::Il2CppObject* FindOverlay;
			BNM::IL2CPP::Il2CppObject* CreateOverlay;
			BNM::IL2CPP::Il2CppObject* DestroyOverlay;
			BNM::IL2CPP::Il2CppObject* SetHighQualityOverlay;
			BNM::IL2CPP::Il2CppObject* GetHighQualityOverlay;
			BNM::IL2CPP::Il2CppObject* GetOverlayKey;
			BNM::IL2CPP::Il2CppObject* GetOverlayName;
			BNM::IL2CPP::Il2CppObject* SetOverlayName;
			BNM::IL2CPP::Il2CppObject* GetOverlayImageData;
			BNM::IL2CPP::Il2CppObject* GetOverlayErrorNameFromEnum;
			BNM::IL2CPP::Il2CppObject* SetOverlayRenderingPid;
			BNM::IL2CPP::Il2CppObject* GetOverlayRenderingPid;
			BNM::IL2CPP::Il2CppObject* SetOverlayFlag;
			BNM::IL2CPP::Il2CppObject* GetOverlayFlag;
			BNM::IL2CPP::Il2CppObject* SetOverlayColor;
			BNM::IL2CPP::Il2CppObject* GetOverlayColor;
			BNM::IL2CPP::Il2CppObject* SetOverlayAlpha;
			BNM::IL2CPP::Il2CppObject* GetOverlayAlpha;
			BNM::IL2CPP::Il2CppObject* SetOverlayTexelAspect;
			BNM::IL2CPP::Il2CppObject* GetOverlayTexelAspect;
			BNM::IL2CPP::Il2CppObject* SetOverlaySortOrder;
			BNM::IL2CPP::Il2CppObject* GetOverlaySortOrder;
			BNM::IL2CPP::Il2CppObject* SetOverlayWidthInMeters;
			BNM::IL2CPP::Il2CppObject* GetOverlayWidthInMeters;
			BNM::IL2CPP::Il2CppObject* SetOverlayAutoCurveDistanceRangeInMeters;
			BNM::IL2CPP::Il2CppObject* GetOverlayAutoCurveDistanceRangeInMeters;
			BNM::IL2CPP::Il2CppObject* SetOverlayTextureColorSpace;
			BNM::IL2CPP::Il2CppObject* GetOverlayTextureColorSpace;
			BNM::IL2CPP::Il2CppObject* SetOverlayTextureBounds;
			BNM::IL2CPP::Il2CppObject* GetOverlayTextureBounds;
			BNM::IL2CPP::Il2CppObject* GetOverlayRenderModel;
			BNM::IL2CPP::Il2CppObject* SetOverlayRenderModel;
			BNM::IL2CPP::Il2CppObject* GetOverlayTransformType;
			BNM::IL2CPP::Il2CppObject* SetOverlayTransformAbsolute;
			BNM::IL2CPP::Il2CppObject* GetOverlayTransformAbsolute;
			BNM::IL2CPP::Il2CppObject* SetOverlayTransformTrackedDeviceRelative;
			BNM::IL2CPP::Il2CppObject* GetOverlayTransformTrackedDeviceRelative;
			BNM::IL2CPP::Il2CppObject* SetOverlayTransformTrackedDeviceComponent;
			BNM::IL2CPP::Il2CppObject* GetOverlayTransformTrackedDeviceComponent;
			BNM::IL2CPP::Il2CppObject* GetOverlayTransformOverlayRelative;
			BNM::IL2CPP::Il2CppObject* SetOverlayTransformOverlayRelative;
			BNM::IL2CPP::Il2CppObject* ShowOverlay;
			BNM::IL2CPP::Il2CppObject* HideOverlay;
			BNM::IL2CPP::Il2CppObject* IsOverlayVisible;
			BNM::IL2CPP::Il2CppObject* GetTransformForOverlayCoordinates;
			BNM::IL2CPP::Il2CppObject* PollNextOverlayEvent;
			BNM::IL2CPP::Il2CppObject* GetOverlayInputMethod;
			BNM::IL2CPP::Il2CppObject* SetOverlayInputMethod;
			BNM::IL2CPP::Il2CppObject* GetOverlayMouseScale;
			BNM::IL2CPP::Il2CppObject* SetOverlayMouseScale;
			BNM::IL2CPP::Il2CppObject* ComputeOverlayIntersection;
			BNM::IL2CPP::Il2CppObject* IsHoverTargetOverlay;
			BNM::IL2CPP::Il2CppObject* GetGamepadFocusOverlay;
			BNM::IL2CPP::Il2CppObject* SetGamepadFocusOverlay;
			BNM::IL2CPP::Il2CppObject* SetOverlayNeighbor;
			BNM::IL2CPP::Il2CppObject* MoveGamepadFocusToNeighbor;
			BNM::IL2CPP::Il2CppObject* SetOverlayDualAnalogTransform;
			BNM::IL2CPP::Il2CppObject* GetOverlayDualAnalogTransform;
			BNM::IL2CPP::Il2CppObject* SetOverlayTexture;
			BNM::IL2CPP::Il2CppObject* ClearOverlayTexture;
			BNM::IL2CPP::Il2CppObject* SetOverlayRaw;
			BNM::IL2CPP::Il2CppObject* SetOverlayFromFile;
			BNM::IL2CPP::Il2CppObject* GetOverlayTexture;
			BNM::IL2CPP::Il2CppObject* ReleaseNativeOverlayHandle;
			BNM::IL2CPP::Il2CppObject* GetOverlayTextureSize;
			BNM::IL2CPP::Il2CppObject* CreateDashboardOverlay;
			BNM::IL2CPP::Il2CppObject* IsDashboardVisible;
			BNM::IL2CPP::Il2CppObject* IsActiveDashboardOverlay;
			BNM::IL2CPP::Il2CppObject* SetDashboardOverlaySceneProcess;
			BNM::IL2CPP::Il2CppObject* GetDashboardOverlaySceneProcess;
			BNM::IL2CPP::Il2CppObject* ShowDashboard;
			BNM::IL2CPP::Il2CppObject* GetPrimaryDashboardDevice;
			BNM::IL2CPP::Il2CppObject* ShowKeyboard;
			BNM::IL2CPP::Il2CppObject* ShowKeyboardForOverlay;
			BNM::IL2CPP::Il2CppObject* GetKeyboardText;
			BNM::IL2CPP::Il2CppObject* HideKeyboard;
			BNM::IL2CPP::Il2CppObject* SetKeyboardTransformAbsolute;
			BNM::IL2CPP::Il2CppObject* SetKeyboardPositionForOverlay;
			BNM::IL2CPP::Il2CppObject* SetOverlayIntersectionMask;
			BNM::IL2CPP::Il2CppObject* GetOverlayFlags;
			BNM::IL2CPP::Il2CppObject* ShowMessageOverlay;
			BNM::IL2CPP::Il2CppObject* CloseMessageOverlay;
			
			
		};
	}
}
