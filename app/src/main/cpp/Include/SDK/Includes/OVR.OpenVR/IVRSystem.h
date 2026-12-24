#pragma once
#include <BNMIncludes.hpp>

namespace OVR {
	namespace OpenVR {
		struct IVRSystem
		{
			static BNM::Class StaticClass() {
				return BNM::Class("OVR.OpenVR", "IVRSystem", BNM::Image("Oculus.VR.dll"));
			}
			
			BNM::IL2CPP::Il2CppObject* GetRecommendedRenderTargetSize;
			BNM::IL2CPP::Il2CppObject* GetProjectionMatrix;
			BNM::IL2CPP::Il2CppObject* GetProjectionRaw;
			BNM::IL2CPP::Il2CppObject* ComputeDistortion;
			BNM::IL2CPP::Il2CppObject* GetEyeToHeadTransform;
			BNM::IL2CPP::Il2CppObject* GetTimeSinceLastVsync;
			BNM::IL2CPP::Il2CppObject* GetD3D9AdapterIndex;
			BNM::IL2CPP::Il2CppObject* GetDXGIOutputInfo;
			BNM::IL2CPP::Il2CppObject* GetOutputDevice;
			BNM::IL2CPP::Il2CppObject* IsDisplayOnDesktop;
			BNM::IL2CPP::Il2CppObject* SetDisplayVisibility;
			BNM::IL2CPP::Il2CppObject* GetDeviceToAbsoluteTrackingPose;
			BNM::IL2CPP::Il2CppObject* ResetSeatedZeroPose;
			BNM::IL2CPP::Il2CppObject* GetSeatedZeroPoseToStandingAbsoluteTrackingPose;
			BNM::IL2CPP::Il2CppObject* GetRawZeroPoseToStandingAbsoluteTrackingPose;
			BNM::IL2CPP::Il2CppObject* GetSortedTrackedDeviceIndicesOfClass;
			BNM::IL2CPP::Il2CppObject* GetTrackedDeviceActivityLevel;
			BNM::IL2CPP::Il2CppObject* ApplyTransform;
			BNM::IL2CPP::Il2CppObject* GetTrackedDeviceIndexForControllerRole;
			BNM::IL2CPP::Il2CppObject* GetControllerRoleForTrackedDeviceIndex;
			BNM::IL2CPP::Il2CppObject* GetTrackedDeviceClass;
			BNM::IL2CPP::Il2CppObject* IsTrackedDeviceConnected;
			BNM::IL2CPP::Il2CppObject* GetBoolTrackedDeviceProperty;
			BNM::IL2CPP::Il2CppObject* GetFloatTrackedDeviceProperty;
			BNM::IL2CPP::Il2CppObject* GetInt32TrackedDeviceProperty;
			BNM::IL2CPP::Il2CppObject* GetUint64TrackedDeviceProperty;
			BNM::IL2CPP::Il2CppObject* GetMatrix34TrackedDeviceProperty;
			BNM::IL2CPP::Il2CppObject* GetArrayTrackedDeviceProperty;
			BNM::IL2CPP::Il2CppObject* GetStringTrackedDeviceProperty;
			BNM::IL2CPP::Il2CppObject* GetPropErrorNameFromEnum;
			BNM::IL2CPP::Il2CppObject* PollNextEvent;
			BNM::IL2CPP::Il2CppObject* PollNextEventWithPose;
			BNM::IL2CPP::Il2CppObject* GetEventTypeNameFromEnum;
			BNM::IL2CPP::Il2CppObject* GetHiddenAreaMesh;
			BNM::IL2CPP::Il2CppObject* GetControllerState;
			BNM::IL2CPP::Il2CppObject* GetControllerStateWithPose;
			BNM::IL2CPP::Il2CppObject* TriggerHapticPulse;
			BNM::IL2CPP::Il2CppObject* GetButtonIdNameFromEnum;
			BNM::IL2CPP::Il2CppObject* GetControllerAxisTypeNameFromEnum;
			BNM::IL2CPP::Il2CppObject* IsInputAvailable;
			BNM::IL2CPP::Il2CppObject* IsSteamVRDrawingControllers;
			BNM::IL2CPP::Il2CppObject* ShouldApplicationPause;
			BNM::IL2CPP::Il2CppObject* ShouldApplicationReduceRenderingWork;
			BNM::IL2CPP::Il2CppObject* DriverDebugRequest;
			BNM::IL2CPP::Il2CppObject* PerformFirmwareUpdate;
			BNM::IL2CPP::Il2CppObject* AcknowledgeQuit_Exiting;
			BNM::IL2CPP::Il2CppObject* AcknowledgeQuit_UserPrompt;
			
			
		};
	}
}
