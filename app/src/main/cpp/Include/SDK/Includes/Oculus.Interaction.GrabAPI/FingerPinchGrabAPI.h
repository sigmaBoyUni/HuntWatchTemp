#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		namespace GrabAPI {
			class FingerPinchGrabAPI : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Oculus.Interaction.GrabAPI", "FingerPinchGrabAPI", BNM::Image("Oculus.Interaction.dll"));
				}
				
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T _fingerPinchGrabApiHandle() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_fingerPinchGrabApiHandle");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set__fingerPinchGrabApiHandle(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_fingerPinchGrabApiHandle");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Oculus.Interaction.GrabAPI.HandPinchData */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _pinchData() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_pinchData");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Oculus.Interaction.GrabAPI.HandPinchData */
				void set__pinchData(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_pinchData");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Oculus.Interaction.Input.IHmd */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _hmd() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_hmd");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Oculus.Interaction.Input.IHmd */
				void set__hmd(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_hmd");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T isdk_FingerPinchGrabAPI_Create() {
					static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("Oculus.Interaction.GrabAPI::FingerPinchGrabAPI::isdk_FingerPinchGrabAPI_Create");
					return (T)__bnm__method__();
				}
				/* @brief Orig Type: Oculus.Interaction.GrabAPI.FingerPinchGrabAPI/ReturnValue */
				template <typename T = int> static T isdk_FingerPinchGrabAPI_UpdateHandData(int handle, BNM::IL2CPP::Il2CppObject* data) {
					static auto __bnm__method__ = (T(*)(int, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Oculus.Interaction.GrabAPI::FingerPinchGrabAPI::isdk_FingerPinchGrabAPI_UpdateHandData");
					return (T)__bnm__method__(handle, data);
				}
				/* @brief Orig Type: Oculus.Interaction.GrabAPI.FingerPinchGrabAPI/ReturnValue */
				template <typename T = int> static T isdk_FingerPinchGrabAPI_UpdateHandWristHMDData(int handle, BNM::IL2CPP::Il2CppObject* data, BNM::IL2CPP::Il2CppObject* wristForward, BNM::IL2CPP::Il2CppObject* hmdForward) {
					static auto __bnm__method__ = (T(*)(int, BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Oculus.Interaction.GrabAPI::FingerPinchGrabAPI::isdk_FingerPinchGrabAPI_UpdateHandWristHMDData");
					return (T)__bnm__method__(handle, data, wristForward, hmdForward);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T isdk_FingerPinchGrabAPI_GetString(int handle, BNM::Structures::Mono::String* name, BNM::IL2CPP::Il2CppObject** val) {
					static auto __bnm__method__ = (T(*)(int, BNM::Structures::Mono::String*, BNM::IL2CPP::Il2CppObject**))BNM::GetExternMethod("Oculus.Interaction.GrabAPI::FingerPinchGrabAPI::isdk_FingerPinchGrabAPI_GetString");
					return (T)__bnm__method__(handle, name, val);
				}
				/* @brief Orig Type: Oculus.Interaction.GrabAPI.FingerPinchGrabAPI/ReturnValue */
				template <typename T = int> static T isdk_FingerPinchGrabAPI_GetFingerIsGrabbing(int handle, int index, BNM::IL2CPP::Il2CppObject** grabbing) {
					static auto __bnm__method__ = (T(*)(int, int, BNM::IL2CPP::Il2CppObject**))BNM::GetExternMethod("Oculus.Interaction.GrabAPI::FingerPinchGrabAPI::isdk_FingerPinchGrabAPI_GetFingerIsGrabbing");
					return (T)__bnm__method__(handle, index, grabbing);
				}
				/* @brief Orig Type: Oculus.Interaction.GrabAPI.FingerPinchGrabAPI/ReturnValue */
				template <typename T = int> static T isdk_FingerPinchGrabAPI_GetFingerPinchPercent(int handle, int index, BNM::IL2CPP::Il2CppObject** pinchPercent) {
					static auto __bnm__method__ = (T(*)(int, int, BNM::IL2CPP::Il2CppObject**))BNM::GetExternMethod("Oculus.Interaction.GrabAPI::FingerPinchGrabAPI::isdk_FingerPinchGrabAPI_GetFingerPinchPercent");
					return (T)__bnm__method__(handle, index, pinchPercent);
				}
				/* @brief Orig Type: Oculus.Interaction.GrabAPI.FingerPinchGrabAPI/ReturnValue */
				template <typename T = int> static T isdk_FingerPinchGrabAPI_GetFingerPinchDistance(int handle, int index, BNM::IL2CPP::Il2CppObject** pinchDistance) {
					static auto __bnm__method__ = (T(*)(int, int, BNM::IL2CPP::Il2CppObject**))BNM::GetExternMethod("Oculus.Interaction.GrabAPI::FingerPinchGrabAPI::isdk_FingerPinchGrabAPI_GetFingerPinchDistance");
					return (T)__bnm__method__(handle, index, pinchDistance);
				}
				/* @brief Orig Type: Oculus.Interaction.GrabAPI.FingerPinchGrabAPI/ReturnValue */
				template <typename T = int> static T isdk_FingerPinchGrabAPI_GetFingerIsGrabbingChanged(int handle, int index, bool targetState, BNM::IL2CPP::Il2CppObject** grabbing) {
					static auto __bnm__method__ = (T(*)(int, int, bool, BNM::IL2CPP::Il2CppObject**))BNM::GetExternMethod("Oculus.Interaction.GrabAPI::FingerPinchGrabAPI::isdk_FingerPinchGrabAPI_GetFingerIsGrabbingChanged");
					return (T)__bnm__method__(handle, index, targetState, grabbing);
				}
				/* @brief Orig Type: Oculus.Interaction.GrabAPI.FingerPinchGrabAPI/ReturnValue */
				template <typename T = int> static T isdk_FingerPinchGrabAPI_GetFingerGrabScore(int handle, int finger, BNM::IL2CPP::Il2CppObject** outScore) {
					static auto __bnm__method__ = (T(*)(int, int, BNM::IL2CPP::Il2CppObject**))BNM::GetExternMethod("Oculus.Interaction.GrabAPI::FingerPinchGrabAPI::isdk_FingerPinchGrabAPI_GetFingerGrabScore");
					return (T)__bnm__method__(handle, finger, outScore);
				}
				/* @brief Orig Type: Oculus.Interaction.GrabAPI.FingerPinchGrabAPI/ReturnValue */
				template <typename T = int> static T isdk_FingerPinchGrabAPI_GetCenterOffset(int handle, BNM::IL2CPP::Il2CppObject** outCenter) {
					static auto __bnm__method__ = (T(*)(int, BNM::IL2CPP::Il2CppObject**))BNM::GetExternMethod("Oculus.Interaction.GrabAPI::FingerPinchGrabAPI::isdk_FingerPinchGrabAPI_GetCenterOffset");
					return (T)__bnm__method__(handle, outCenter);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T isdk_Common_GetVersion(BNM::IL2CPP::Il2CppObject** versionStringPtr) {
					static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject**))BNM::GetExternMethod("Oculus.Interaction.GrabAPI::FingerPinchGrabAPI::isdk_Common_GetVersion");
					return (T)__bnm__method__(versionStringPtr);
				}
				/* @brief Orig Type: Oculus.Interaction.GrabAPI.FingerPinchGrabAPI/ReturnValue */
				template <typename T = int> static T isdk_FingerPinchGrabAPI_GetPinchGrabParam(int handle, int paramId, BNM::IL2CPP::Il2CppObject** outParam) {
					static auto __bnm__method__ = (T(*)(int, int, BNM::IL2CPP::Il2CppObject**))BNM::GetExternMethod("Oculus.Interaction.GrabAPI::FingerPinchGrabAPI::isdk_FingerPinchGrabAPI_GetPinchGrabParam");
					return (T)__bnm__method__(handle, paramId, outParam);
				}
				/* @brief Orig Type: Oculus.Interaction.GrabAPI.FingerPinchGrabAPI/ReturnValue */
				template <typename T = int> static T isdk_FingerPinchGrabAPI_SetPinchGrabParam(int handle, int paramId, float param) {
					static auto __bnm__method__ = (T(*)(int, int, float))BNM::GetExternMethod("Oculus.Interaction.GrabAPI::FingerPinchGrabAPI::isdk_FingerPinchGrabAPI_SetPinchGrabParam");
					return (T)__bnm__method__(handle, paramId, param);
				}
				/* @brief Orig Type: Oculus.Interaction.GrabAPI.FingerPinchGrabAPI/ReturnValue */
				template <typename T = int> static T isdk_FingerPinchGrabAPI_IsPinchVisibilityGood(int handle, BNM::IL2CPP::Il2CppObject** outVal) {
					static auto __bnm__method__ = (T(*)(int, BNM::IL2CPP::Il2CppObject**))BNM::GetExternMethod("Oculus.Interaction.GrabAPI::FingerPinchGrabAPI::isdk_FingerPinchGrabAPI_IsPinchVisibilityGood");
					return (T)__bnm__method__(handle, outVal);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T GetHandle() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetHandle", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T SetPinchGrabParam(int paramId, float paramVal) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetPinchGrabParam", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](paramId, paramVal);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T GetPinchGrabParam(int paramId) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetPinchGrabParam", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](paramId);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T GetIsPinchVisibilityGood() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetIsPinchVisibilityGood", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T GetFingerIsGrabbing(int finger) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetFingerIsGrabbing", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](finger);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T GetFingerPinchPercent(int finger) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetFingerPinchPercent", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](finger);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T GetFingerPinchDistance(int finger) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetFingerPinchDistance", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](finger);
				}
				/* @brief Orig Type: UnityEngine.Vector3 */
				template <typename T = BNM::Structures::Unity::Vector3> T GetWristOffsetLocal() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetWristOffsetLocal", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T GetFingerIsGrabbingChanged(int finger, bool targetPinchState) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetFingerIsGrabbingChanged", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](finger, targetPinchState);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T GetFingerGrabScore(int finger) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetFingerGrabScore", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](finger);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Update(BNM::IL2CPP::Il2CppObject* hand) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Update", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](hand);
				}
				
			};
		}
	}
}
