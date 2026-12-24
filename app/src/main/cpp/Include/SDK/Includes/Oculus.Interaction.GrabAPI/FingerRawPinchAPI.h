#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		namespace GrabAPI {
			class FingerRawPinchAPI : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Oculus.Interaction.GrabAPI", "FingerRawPinchAPI", BNM::Image("Oculus.Interaction.dll"));
				}
				
				/* @brief Orig Type: Oculus.Interaction.GrabAPI.FingerRawPinchAPI/FingerPinchData[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T _fingersPinchData() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_fingersPinchData");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Oculus.Interaction.GrabAPI.FingerRawPinchAPI/FingerPinchData[] */
				void set__fingersPinchData(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("_fingersPinchData");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T GetFingerIsGrabbing(int finger) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetFingerIsGrabbing", 1);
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
				/* @brief Orig Type: System.Void */
				template <typename T = void> T ClearState() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ClearState", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				
			};
		}
	}
}
