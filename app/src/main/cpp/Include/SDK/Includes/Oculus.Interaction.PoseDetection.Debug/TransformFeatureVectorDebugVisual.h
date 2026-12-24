#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		namespace PoseDetection {
			namespace Debug {
				class TransformFeatureVectorDebugVisual : public BNM::UnityEngine::MonoBehaviour
				{
					public:
					static BNM::Class StaticClass() {
						return BNM::Class("Oculus.Interaction.PoseDetection.Debug", "TransformFeatureVectorDebugVisual", BNM::Image("Oculus.Interaction.dll"));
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
					/* @brief Orig Type: UnityEngine.LineRenderer */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T _lineRenderer() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_lineRenderer");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.LineRenderer */
					void set__lineRenderer(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_lineRenderer");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Single */
					template <typename T = float> T _lineWidth() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_lineWidth");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Single */
					void set__lineWidth(float value) {
						static BNM::Field<float> __bnm__field__ = StaticClass().GetField("_lineWidth");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Single */
					template <typename T = float> T _lineScale() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_lineScale");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Single */
					void set__lineScale(float value) {
						static BNM::Field<float> __bnm__field__ = StaticClass().GetField("_lineScale");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T _isInitialized() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_isInitialized");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Boolean */
					void set__isInitialized(bool value) {
						static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_isInitialized");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: Oculus.Interaction.PoseDetection.TransformFeature */
					template <typename T = int> T _feature() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_feature");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: Oculus.Interaction.PoseDetection.TransformFeature */
					void set__feature(int value) {
						static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_feature");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: Oculus.Interaction.PoseDetection.Debug.TransformFeatureVectorDebugParentVisual */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T _parent() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_parent");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: Oculus.Interaction.PoseDetection.Debug.TransformFeatureVectorDebugParentVisual */
					void set__parent(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_parent");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T _trackingHandVector() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_trackingHandVector");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Boolean */
					void set__trackingHandVector(bool value) {
						static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_trackingHandVector");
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
					/* @brief Orig Type: System.Void */
					template <typename T = void> T Awake() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Awake", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T Initialize(int feature, bool trackingHandVector, BNM::IL2CPP::Il2CppObject* parent, BNM::Structures::Unity::Color lineColor) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize", 4);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](feature, trackingHandVector, parent, lineColor);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T Update() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Update", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					
				};
			}
		}
	}
}
