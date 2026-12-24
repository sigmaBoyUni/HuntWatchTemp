#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		namespace GrabAPI {
			class FingerPalmGrabAPI : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Oculus.Interaction.GrabAPI", "FingerPalmGrabAPI", BNM::Image("Oculus.Interaction.dll"));
				}
				
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T apiHandle_() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("apiHandle_");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_apiHandle_(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("apiHandle_");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Oculus.Interaction.GrabAPI.FingerPalmGrabAPI/HandData */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T handData_() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("handData_");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Oculus.Interaction.GrabAPI.FingerPalmGrabAPI/HandData */
				void set_handData_(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("handData_");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T isdk_FingerPalmGrabAPI_Create() {
					static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("Oculus.Interaction.GrabAPI::FingerPalmGrabAPI::isdk_FingerPalmGrabAPI_Create");
					return (T)__bnm__method__();
				}
				/* @brief Orig Type: Oculus.Interaction.GrabAPI.FingerPalmGrabAPI/ReturnValue */
				template <typename T = int> static T isdk_FingerPalmGrabAPI_UpdateHandData(int handle, BNM::IL2CPP::Il2CppObject* data) {
					static auto __bnm__method__ = (T(*)(int, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Oculus.Interaction.GrabAPI::FingerPalmGrabAPI::isdk_FingerPalmGrabAPI_UpdateHandData");
					return (T)__bnm__method__(handle, data);
				}
				/* @brief Orig Type: Oculus.Interaction.GrabAPI.FingerPalmGrabAPI/ReturnValue */
				template <typename T = int> static T isdk_FingerPalmGrabAPI_GetFingerIsGrabbing(int handle, int finger, BNM::IL2CPP::Il2CppObject** grabbing) {
					static auto __bnm__method__ = (T(*)(int, int, BNM::IL2CPP::Il2CppObject**))BNM::GetExternMethod("Oculus.Interaction.GrabAPI::FingerPalmGrabAPI::isdk_FingerPalmGrabAPI_GetFingerIsGrabbing");
					return (T)__bnm__method__(handle, finger, grabbing);
				}
				/* @brief Orig Type: Oculus.Interaction.GrabAPI.FingerPalmGrabAPI/ReturnValue */
				template <typename T = int> static T isdk_FingerPalmGrabAPI_GetFingerIsGrabbingChanged(int handle, int finger, bool targetGrabState, BNM::IL2CPP::Il2CppObject** changed) {
					static auto __bnm__method__ = (T(*)(int, int, bool, BNM::IL2CPP::Il2CppObject**))BNM::GetExternMethod("Oculus.Interaction.GrabAPI::FingerPalmGrabAPI::isdk_FingerPalmGrabAPI_GetFingerIsGrabbingChanged");
					return (T)__bnm__method__(handle, finger, targetGrabState, changed);
				}
				/* @brief Orig Type: Oculus.Interaction.GrabAPI.FingerPalmGrabAPI/ReturnValue */
				template <typename T = int> static T isdk_FingerPalmGrabAPI_GetFingerGrabScore(int handle, int finger, BNM::IL2CPP::Il2CppObject** score) {
					static auto __bnm__method__ = (T(*)(int, int, BNM::IL2CPP::Il2CppObject**))BNM::GetExternMethod("Oculus.Interaction.GrabAPI::FingerPalmGrabAPI::isdk_FingerPalmGrabAPI_GetFingerGrabScore");
					return (T)__bnm__method__(handle, finger, score);
				}
				/* @brief Orig Type: Oculus.Interaction.GrabAPI.FingerPalmGrabAPI/ReturnValue */
				template <typename T = int> static T isdk_FingerPalmGrabAPI_GetCenterOffset(int handle, BNM::IL2CPP::Il2CppObject** score) {
					static auto __bnm__method__ = (T(*)(int, BNM::IL2CPP::Il2CppObject**))BNM::GetExternMethod("Oculus.Interaction.GrabAPI::FingerPalmGrabAPI::isdk_FingerPalmGrabAPI_GetCenterOffset");
					return (T)__bnm__method__(handle, score);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T GetHandle() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetHandle", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T GetFingerIsGrabbing(int finger) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetFingerIsGrabbing", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](finger);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T GetFingerIsGrabbingChanged(int finger, bool targetGrabState) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetFingerIsGrabbingChanged", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](finger, targetGrabState);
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
				/* @brief Orig Type: UnityEngine.Vector3 */
				template <typename T = BNM::Structures::Unity::Vector3> T GetWristOffsetLocal() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetWristOffsetLocal", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				
			};
		}
	}
}
