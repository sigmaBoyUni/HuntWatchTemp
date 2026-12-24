#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		namespace DistanceReticles {
			class TeleportReticleDrawer : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Oculus.Interaction.DistanceReticles", "TeleportReticleDrawer", BNM::Image("Oculus.Interaction.dll"));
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
				/* @brief Orig Type: UnityEngine.Renderer */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _validTargetRenderer() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_validTargetRenderer");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Renderer */
				void set__validTargetRenderer(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_validTargetRenderer");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.Renderer */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _invalidTargetRenderer() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_invalidTargetRenderer");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Renderer */
				void set__invalidTargetRenderer(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_invalidTargetRenderer");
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
				/* @brief Orig Type: UnityEngine.Object */
				template <typename T = BNM::UnityEngine::Object*> T _highlightState() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_highlightState");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Object */
				void set__highlightState(BNM::UnityEngine::Object* value) {
					static BNM::Field<BNM::UnityEngine::Object*> __bnm__field__ = StaticClass().GetField("_highlightState");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Oculus.Interaction.IActiveState */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T HighlightState() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("HighlightState");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Oculus.Interaction.IActiveState */
				void set_HighlightState(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("HighlightState");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Oculus.Interaction.IInteractorView */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T $Interactor$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$Interactor$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Oculus.Interaction.IInteractorView */
				void set_$Interactor$(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$Interactor$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T _progressKey() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_progressKey");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				static void set__progressKey(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_progressKey");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T _highlightKey() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_highlightKey");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				static void set__highlightKey(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_highlightKey");
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: Oculus.Interaction.IInteractorView */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Interactor() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Interactor", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_Interactor(BNM::IL2CPP::Il2CppObject* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Interactor", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: UnityEngine.Component */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_InteractableComponent() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_InteractableComponent", 0);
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
				template <typename T = void> T Align(BNM::IL2CPP::Il2CppObject* data) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Align", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](data);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Draw(BNM::IL2CPP::Il2CppObject* data) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Draw", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](data);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Hide() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Hide", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T SetReticleProgress(BNM::IL2CPP::Il2CppObject* reticle, float progress) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetReticleProgress", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](reticle, progress);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T SetReticleHighlight(BNM::IL2CPP::Il2CppObject* reticle, bool highlight) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetReticleHighlight", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](reticle, highlight);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T UpdateReticle(int reticleMode) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateReticle", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](reticleMode);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T InjectAllTeleportReticleDrawer(BNM::IL2CPP::Il2CppObject* interactor) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectAllTeleportReticleDrawer", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactor);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T InjectInteractor(BNM::IL2CPP::Il2CppObject* interactor) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectInteractor", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactor);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T InjectOptionalValidTargetRenderer(BNM::IL2CPP::Il2CppObject* validTargetRenderer) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectOptionalValidTargetRenderer", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](validTargetRenderer);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T InjectOptionalInalidTargetRenderer(BNM::IL2CPP::Il2CppObject* invalidTargetRenderer) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectOptionalInalidTargetRenderer", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](invalidTargetRenderer);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T InjectOptionalProgress(BNM::IL2CPP::Il2CppObject* progress) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectOptionalProgress", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](progress);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Startb__16_0() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("<Start>b__16_0", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				
			};
		}
	}
}
