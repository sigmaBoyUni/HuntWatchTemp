#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		class TransformFeatureStateProviderRef : public BNM::UnityEngine::MonoBehaviour
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Oculus.Interaction", "TransformFeatureStateProviderRef", BNM::Image("Oculus.Interaction.dll"));
			}
			
			/* @brief Orig Type: UnityEngine.Object */
			template <typename T = BNM::UnityEngine::Object*> T _transformFeatureStateProvider() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_transformFeatureStateProvider");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Object */
			void set__transformFeatureStateProvider(BNM::UnityEngine::Object* value) {
				static BNM::Field<BNM::UnityEngine::Object*> __bnm__field__ = StaticClass().GetField("_transformFeatureStateProvider");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Oculus.Interaction.PoseDetection.ITransformFeatureStateProvider */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T $TransformFeatureStateProvider$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$TransformFeatureStateProvider$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Oculus.Interaction.PoseDetection.ITransformFeatureStateProvider */
			void set_$TransformFeatureStateProvider$(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$TransformFeatureStateProvider$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: Oculus.Interaction.PoseDetection.ITransformFeatureStateProvider */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_TransformFeatureStateProvider() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_TransformFeatureStateProvider", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_TransformFeatureStateProvider(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_TransformFeatureStateProvider", 1);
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
			template <typename T = bool> T IsStateActive(BNM::IL2CPP::Il2CppObject* config, int feature, int mode, BNM::Structures::Mono::String* stateId) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsStateActive", 4);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](config, feature, mode, stateId);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T GetCurrentState(BNM::IL2CPP::Il2CppObject* config, int transformFeature, BNM::IL2CPP::Il2CppObject** currentState) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetCurrentState", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](config, transformFeature, currentState);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T RegisterConfig(BNM::IL2CPP::Il2CppObject* transformConfig) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RegisterConfig", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](transformConfig);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T UnRegisterConfig(BNM::IL2CPP::Il2CppObject* transformConfig) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnRegisterConfig", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](transformConfig);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T GetFeatureVectorAndWristPos(BNM::IL2CPP::Il2CppObject* config, int transformFeature, bool isHandVector, BNM::IL2CPP::Il2CppObject* featureVec, BNM::IL2CPP::Il2CppObject* wristPos) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetFeatureVectorAndWristPos", 5);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](config, transformFeature, isHandVector, featureVec, wristPos);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T InjectAllTransformFeatureStateProviderRef(BNM::IL2CPP::Il2CppObject* transformFeatureStateProvider) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectAllTransformFeatureStateProviderRef", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](transformFeatureStateProvider);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T InjectTransformFeatureStateProvider(BNM::IL2CPP::Il2CppObject* transformFeatureStateProvider) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectTransformFeatureStateProvider", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](transformFeatureStateProvider);
			}
			
		};
	}
}
