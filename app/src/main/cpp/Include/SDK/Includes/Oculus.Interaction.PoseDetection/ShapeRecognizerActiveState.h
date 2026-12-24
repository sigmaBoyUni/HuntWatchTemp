#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		namespace PoseDetection {
			class ShapeRecognizerActiveState : public BNM::UnityEngine::MonoBehaviour
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Oculus.Interaction.PoseDetection", "ShapeRecognizerActiveState", BNM::Image("Oculus.Interaction.dll"));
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
				template <typename T = BNM::IL2CPP::Il2CppObject*> T FingerFeatureStateProvider() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("FingerFeatureStateProvider");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Oculus.Interaction.PoseDetection.IFingerFeatureStateProvider */
				void set_FingerFeatureStateProvider(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("FingerFeatureStateProvider");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Oculus.Interaction.PoseDetection.ShapeRecognizer[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T _shapes() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_shapes");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Oculus.Interaction.PoseDetection.ShapeRecognizer[] */
				void set__shapes(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("_shapes");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Collections.Generic.List`1<Oculus.Interaction.PoseDetection.ShapeRecognizerActiveState/FingerFeatureStateUsage> */
				template <typename T = void* /*GENERICTYPE*/> T _allFingerStates() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_allFingerStates");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Collections.Generic.List`1<Oculus.Interaction.PoseDetection.ShapeRecognizerActiveState/FingerFeatureStateUsage> */
				void set__allFingerStates(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("_allFingerStates");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T _nativeActive() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_nativeActive");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set__nativeActive(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_nativeActive");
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
				/* @brief Orig Type: System.Collections.Generic.IReadOnlyList`1<Oculus.Interaction.PoseDetection.ShapeRecognizer> */
				template <typename T = void* /*GENERICTYPE*/> T get_Shapes() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Shapes", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: Oculus.Interaction.Input.Handedness */
				template <typename T = int> T get_Handedness() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Handedness", 0);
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
				template <typename T = void> T InitStateProvider() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InitStateProvider", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Collections.Generic.List`1<Oculus.Interaction.PoseDetection.ShapeRecognizerActiveState/FingerFeatureStateUsage> */
				template <typename T = void* /*GENERICTYPE*/> T FlattenUsedFeatures() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FlattenUsedFeatures", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_Active() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Active", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T InjectAllShapeRecognizerActiveState(BNM::IL2CPP::Il2CppObject* hand, BNM::IL2CPP::Il2CppObject* fingerFeatureStateProvider, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* shapes) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectAllShapeRecognizerActiveState", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](hand, fingerFeatureStateProvider, shapes);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T InjectHand(BNM::IL2CPP::Il2CppObject* hand) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectHand", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](hand);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T InjectFingerFeatureStateProvider(BNM::IL2CPP::Il2CppObject* fingerFeatureStateProvider) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectFingerFeatureStateProvider", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](fingerFeatureStateProvider);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T InjectShapes(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* shapes) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectShapes", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](shapes);
				}
				
			};
		}
	}
}
