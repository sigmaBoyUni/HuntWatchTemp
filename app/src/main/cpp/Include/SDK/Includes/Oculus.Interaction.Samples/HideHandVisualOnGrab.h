#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		namespace Samples {
			class HideHandVisualOnGrab : public BNM::UnityEngine::MonoBehaviour
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Oculus.Interaction.Samples", "HideHandVisualOnGrab", BNM::Image("Oculus.Interaction.OVR.Samples.dll"));
				}
				
				/* @brief Orig Type: Oculus.Interaction.HandGrab.HandGrabInteractor */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _handGrabInteractor() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_handGrabInteractor");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Oculus.Interaction.HandGrab.HandGrabInteractor */
				void set__handGrabInteractor(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_handGrabInteractor");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.Object */
				template <typename T = BNM::UnityEngine::Object*> T _handVisual() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_handVisual");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Object */
				void set__handVisual(BNM::UnityEngine::Object* value) {
					static BNM::Field<BNM::UnityEngine::Object*> __bnm__field__ = StaticClass().GetField("_handVisual");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Oculus.Interaction.IHandVisual */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T HandVisual() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("HandVisual");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Oculus.Interaction.IHandVisual */
				void set_HandVisual(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("HandVisual");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Awake() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Awake", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Start() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Start", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Update() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Update", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T InjectAll(BNM::IL2CPP::Il2CppObject* handGrabInteractor, BNM::IL2CPP::Il2CppObject* handVisual) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectAll", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](handGrabInteractor, handVisual);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T InjectHandGrabInteractor(BNM::IL2CPP::Il2CppObject* handGrabInteractor) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectHandGrabInteractor", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](handGrabInteractor);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T InjectHandVisual(BNM::IL2CPP::Il2CppObject* handVisual) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectHandVisual", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](handVisual);
				}
				
			};
		}
	}
}
