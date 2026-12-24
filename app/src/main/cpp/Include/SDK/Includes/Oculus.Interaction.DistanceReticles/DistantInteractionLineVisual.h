#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		namespace DistanceReticles {
			class DistantInteractionLineVisual : public BNM::UnityEngine::MonoBehaviour
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Oculus.Interaction.DistanceReticles", "DistantInteractionLineVisual", BNM::Image("Oculus.Interaction.dll"));
				}
				
				/* @brief Orig Type: UnityEngine.Object */
				template <typename T = BNM::UnityEngine::Object*> T _distanceInteractor() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_distanceInteractor");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Object */
				void set__distanceInteractor(BNM::UnityEngine::Object* value) {
					static BNM::Field<BNM::UnityEngine::Object*> __bnm__field__ = StaticClass().GetField("_distanceInteractor");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Oculus.Interaction.IDistanceInteractor */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T $DistanceInteractor$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$DistanceInteractor$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Oculus.Interaction.IDistanceInteractor */
				void set_$DistanceInteractor$(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$DistanceInteractor$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T _visualOffset() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_visualOffset");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Single */
				void set__visualOffset(float value) {
					static BNM::Field<float> __bnm__field__ = StaticClass().GetField("_visualOffset");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.Vector3[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T _linePoints() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_linePoints");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Vector3[] */
				void set__linePoints(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("_linePoints");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T _visibleDuringNormal() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_visibleDuringNormal");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set__visibleDuringNormal(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_visibleDuringNormal");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Oculus.Interaction.DistanceReticles.IReticleData */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _target() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_target");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Oculus.Interaction.DistanceReticles.IReticleData */
				void set__target(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_target");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T _numLinePoints() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_numLinePoints");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set__numLinePoints(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_numLinePoints");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T _targetlessLength() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_targetlessLength");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Single */
				void set__targetlessLength(float value) {
					static BNM::Field<float> __bnm__field__ = StaticClass().GetField("_targetlessLength");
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
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T _shouldDrawLine() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_shouldDrawLine");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set__shouldDrawLine(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_shouldDrawLine");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Oculus.Interaction.DistanceReticles.DistantInteractionLineVisual/DummyPointReticle */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _dummyTarget() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_dummyTarget");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Oculus.Interaction.DistanceReticles.DistantInteractionLineVisual/DummyPointReticle */
				void set__dummyTarget(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_dummyTarget");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: Oculus.Interaction.IDistanceInteractor */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_DistanceInteractor() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_DistanceInteractor", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_DistanceInteractor(BNM::IL2CPP::Il2CppObject* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_DistanceInteractor", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T get_VisualOffset() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_VisualOffset", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_VisualOffset(float $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_VisualOffset", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T get_NumLinePoints() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_NumLinePoints", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T get_TargetlessLength() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_TargetlessLength", 0);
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
				template <typename T = void> T HandleStateChanged(BNM::IL2CPP::Il2CppObject* args) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HandleStateChanged", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](args);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T HandlePostProcessed() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HandlePostProcessed", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T InteractableSet(BNM::IL2CPP::Il2CppObject* interactable) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InteractableSet", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactable);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T InteractableUnset() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InteractableUnset", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T UpdateLine() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateLine", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T RenderLine(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* linePoints) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RenderLine", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](linePoints);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T HideLine() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HideLine", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: UnityEngine.Vector3 */
				template <typename T = BNM::Structures::Unity::Vector3> T TargetHit(BNM::Structures::Unity::Vector3 hitPoint) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TargetHit", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](hitPoint);
				}
				/* @brief Orig Type: UnityEngine.Vector3 */
				template <typename T = BNM::Structures::Unity::Vector3> static T EvaluateBezier(BNM::Structures::Unity::Vector3 start, BNM::Structures::Unity::Vector3 middle, BNM::Structures::Unity::Vector3 end, float t) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EvaluateBezier", 4);
					return __bnm__method__(start, middle, end, t);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T InjectAllDistantInteractionLineVisual(BNM::IL2CPP::Il2CppObject* interactor) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectAllDistantInteractionLineVisual", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactor);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T InjectDistanceInteractor(BNM::IL2CPP::Il2CppObject* interactor) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectDistanceInteractor", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactor);
				}
				
			};
		}
	}
}
