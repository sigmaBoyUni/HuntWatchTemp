#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		namespace Locomotion {
			class TeleportProceduralArcVisual : public BNM::UnityEngine::MonoBehaviour
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Oculus.Interaction.Locomotion", "TeleportProceduralArcVisual", BNM::Image("Oculus.Interaction.dll"));
				}
				
				/* @brief Orig Type: Oculus.Interaction.Locomotion.TeleportInteractor */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _interactor() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_interactor");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Oculus.Interaction.Locomotion.TeleportInteractor */
				void set__interactor(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_interactor");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Oculus.Interaction.TubeRenderer */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _tubeRenderer() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_tubeRenderer");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Oculus.Interaction.TubeRenderer */
				void set__tubeRenderer(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_tubeRenderer");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Oculus.Interaction.PinchPointerVisual */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _pointer() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_pointer");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Oculus.Interaction.PinchPointerVisual */
				void set__pointer(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_pointer");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.Transform */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _pointerAnchor() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_pointerAnchor");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Transform */
				void set__pointerAnchor(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_pointerAnchor");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.Object */
				template <typename T = BNM::UnityEngine::Object*> T _progress() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_progress");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Object */
				void set__progress(BNM::UnityEngine::Object* value) {
					static BNM::Field<BNM::UnityEngine::Object*> __bnm__field__ = StaticClass().GetField("_progress");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Oculus.Interaction.Input.IAxis1D */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T Progress() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Progress");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Oculus.Interaction.Input.IAxis1D */
				void set_Progress(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("Progress");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T _arcPointsCount() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_arcPointsCount");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set__arcPointsCount(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_arcPointsCount");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.Color */
				template <typename T = BNM::Structures::Unity::Color> T _noDestinationTint() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_noDestinationTint");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Color */
				void set__noDestinationTint(BNM::Structures::Unity::Color value) {
					static BNM::Field<BNM::Structures::Unity::Color> __bnm__field__ = StaticClass().GetField("_noDestinationTint");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Oculus.Interaction.TubePoint[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T _arcPoints() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_arcPoints");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Oculus.Interaction.TubePoint[] */
				void set__arcPoints(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("_arcPoints");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Single[,] */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T MIDPOINT_FACTOR() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("MIDPOINT_FACTOR");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Single[,] */
				static void set_MIDPOINT_FACTOR(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("MIDPOINT_FACTOR");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Oculus.Interaction.DistanceReticles.IReticleData */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _reticleData() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_reticleData");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Oculus.Interaction.DistanceReticles.IReticleData */
				void set__reticleData(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_reticleData");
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
				
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T get_ArcPointsCount() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ArcPointsCount", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_ArcPointsCount(int $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_ArcPointsCount", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: UnityEngine.Color */
				template <typename T = BNM::Structures::Unity::Color> T get_NoDestinationTint() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_NoDestinationTint", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_NoDestinationTint(BNM::Structures::Unity::Color $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_NoDestinationTint", 1);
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
				template <typename T = void> T HandleInteractableSet(BNM::IL2CPP::Il2CppObject* interactable) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HandleInteractableSet", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactable);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T HandleInteractableUnset(BNM::IL2CPP::Il2CppObject* obj) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HandleInteractableUnset", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](obj);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T HandleInteractorStateChanged(BNM::IL2CPP::Il2CppObject* stateChange) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HandleInteractorStateChanged", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](stateChange);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T HandleInteractorPostProcessed() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HandleInteractorPostProcessed", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T UpdatePointer(BNM::Structures::Unity::Color tint) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdatePointer", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](tint);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T UpdateVisualArcPoints(BNM::IL2CPP::Il2CppObject* origin, BNM::Structures::Unity::Vector3 target) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateVisualArcPoints", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](origin, target);
				}
				/* @brief Orig Type: UnityEngine.Vector3 */
				template <typename T = BNM::Structures::Unity::Vector3> static T EvaluateBezierArc(BNM::Structures::Unity::Vector3 start, BNM::Structures::Unity::Vector3 middle, BNM::Structures::Unity::Vector3 end, float t) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EvaluateBezierArc", 4);
					return __bnm__method__(start, middle, end, t);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> static T CalculateMidpointFactor(float pitchDot) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CalculateMidpointFactor", 1);
					return __bnm__method__(pitchDot);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T InjectAllTeleportProceduralArcVisual(BNM::IL2CPP::Il2CppObject* interactor) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectAllTeleportProceduralArcVisual", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactor);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T InjectTeleportInteractor(BNM::IL2CPP::Il2CppObject* interactor) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectTeleportInteractor", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactor);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T InjectOptionalProgress(BNM::IL2CPP::Il2CppObject* progress) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectOptionalProgress", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](progress);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T InjectOptionalPointer(BNM::IL2CPP::Il2CppObject* pointer) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectOptionalPointer", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pointer);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T InjectOptionalPointerAnchor(BNM::IL2CPP::Il2CppObject* pointerAnchor) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectOptionalPointerAnchor", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pointerAnchor);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> static T CalculateMidpointFactorg__Interpolate$29_0(float angle, int fromIndex, int toIndex) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("<CalculateMidpointFactor>g__Interpolate|29_0", 3);
					return __bnm__method__(angle, fromIndex, toIndex);
				}
				
			};
		}
	}
}
