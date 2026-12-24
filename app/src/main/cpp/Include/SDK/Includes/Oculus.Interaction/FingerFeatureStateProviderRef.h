#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		class FingerFeatureStateProviderRef : public BNM::UnityEngine::MonoBehaviour
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Oculus.Interaction", "FingerFeatureStateProviderRef", BNM::Image("Oculus.Interaction.dll"));
			}
			
			/* @brief Orig Type: UnityEngine.Object */
			template <typename T = BNM::UnityEngine::Object*> T _fingerFeatureStateProvider() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_fingerFeatureStateProvider");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Object */
			void set__fingerFeatureStateProvider(BNM::UnityEngine::Object* value) {
				static BNM::Field<BNM::UnityEngine::Object*> __bnm__field__ = StaticClass().GetField("_fingerFeatureStateProvider");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Oculus.Interaction.PoseDetection.IFingerFeatureStateProvider */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T $FingerFeatureStateProvider$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$FingerFeatureStateProvider$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Oculus.Interaction.PoseDetection.IFingerFeatureStateProvider */
			void set_$FingerFeatureStateProvider$(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$FingerFeatureStateProvider$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: Oculus.Interaction.PoseDetection.IFingerFeatureStateProvider */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_FingerFeatureStateProvider() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_FingerFeatureStateProvider", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_FingerFeatureStateProvider(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_FingerFeatureStateProvider", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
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
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T GetCurrentState(int finger, int fingerFeature, BNM::IL2CPP::Il2CppObject** currentState) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetCurrentState", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](finger, fingerFeature, currentState);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T IsStateActive(int finger, int feature, int mode, BNM::Structures::Mono::String* stateId) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsStateActive", 4);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](finger, feature, mode, stateId);
			}
			/* @brief Orig Type: System.Nullable`1<System.Single> */
			template <typename T = void* /*GENERICTYPE*/> T GetFeatureValue(int finger, int fingerFeature) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetFeatureValue", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](finger, fingerFeature);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T InjectAllFingerFeatureStateProviderRef(BNM::IL2CPP::Il2CppObject* fingerFeatureStateProvider) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectAllFingerFeatureStateProviderRef", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](fingerFeatureStateProvider);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T InjectFingerFeatureStateProvider(BNM::IL2CPP::Il2CppObject* fingerFeatureStateProvider) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectFingerFeatureStateProvider", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](fingerFeatureStateProvider);
			}
			
		};
	}
}
