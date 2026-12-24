#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		namespace PoseDetection {
			class TransformRecognizerActiveState : public BNM::UnityEngine::MonoBehaviour
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Oculus.Interaction.PoseDetection", "TransformRecognizerActiveState", BNM::Image("Oculus.Interaction.dll"));
				}
				
				/* @brief Orig Type: UnityEngine.Object */
				template <typename T = BNM::UnityEngine::Object*> T _hand() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_hand");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Object */
				void set__hand(BNM::UnityEngine::Object* value) {
					static BNM::Field<BNM::UnityEngine::Object*> __bnm__field__ = StaticClass().GetField("_hand");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Oculus.Interaction.Input.IHand */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T $Hand$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$Hand$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Oculus.Interaction.Input.IHand */
				void set_$Hand$(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$Hand$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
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
				template <typename T = BNM::IL2CPP::Il2CppObject*> T TransformFeatureStateProvider() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("TransformFeatureStateProvider");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Oculus.Interaction.PoseDetection.ITransformFeatureStateProvider */
				void set_TransformFeatureStateProvider(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("TransformFeatureStateProvider");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Oculus.Interaction.PoseDetection.TransformFeatureConfigList */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _transformFeatureConfigs() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_transformFeatureConfigs");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Oculus.Interaction.PoseDetection.TransformFeatureConfigList */
				void set__transformFeatureConfigs(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_transformFeatureConfigs");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Oculus.Interaction.PoseDetection.TransformConfig */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _transformConfig() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_transformConfig");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Oculus.Interaction.PoseDetection.TransformConfig */
				void set__transformConfig(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_transformConfig");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T _started() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_started");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set__started(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_started");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: Oculus.Interaction.Input.IHand */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Hand() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Hand", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_Hand(BNM::IL2CPP::Il2CppObject* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Hand", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Collections.Generic.IReadOnlyList`1<Oculus.Interaction.PoseDetection.TransformFeatureConfig> */
				template <typename T = void* /*GENERICTYPE*/> T get_FeatureConfigs() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_FeatureConfigs", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: Oculus.Interaction.PoseDetection.TransformConfig */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_TransformConfig() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_TransformConfig", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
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
				template <typename T = void> T OnEnable() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnEnable", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T OnDisable() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnDisable", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T InitStateProvider() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InitStateProvider", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T GetFeatureVectorAndWristPos(int feature, bool isHandVector, BNM::IL2CPP::Il2CppObject* featureVec, BNM::IL2CPP::Il2CppObject* wristPos) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetFeatureVectorAndWristPos", 4);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](feature, isHandVector, featureVec, wristPos);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_Active() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Active", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T InjectAllTransformRecognizerActiveState(BNM::IL2CPP::Il2CppObject* hand, BNM::IL2CPP::Il2CppObject* transformFeatureStateProvider, BNM::IL2CPP::Il2CppObject* transformFeatureList, BNM::IL2CPP::Il2CppObject* transformConfig) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectAllTransformRecognizerActiveState", 4);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](hand, transformFeatureStateProvider, transformFeatureList, transformConfig);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T InjectHand(BNM::IL2CPP::Il2CppObject* hand) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectHand", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](hand);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T InjectTransformFeatureStateProvider(BNM::IL2CPP::Il2CppObject* transformFeatureStateProvider) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectTransformFeatureStateProvider", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](transformFeatureStateProvider);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T InjectTransformFeatureList(BNM::IL2CPP::Il2CppObject* transformFeatureList) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectTransformFeatureList", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](transformFeatureList);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T InjectTransformConfig(BNM::IL2CPP::Il2CppObject* transformConfig) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectTransformConfig", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](transformConfig);
				}
				
			};
		}
	}
}
