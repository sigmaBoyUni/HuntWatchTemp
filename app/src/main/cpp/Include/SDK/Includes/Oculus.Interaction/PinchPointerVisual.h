#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		class PinchPointerVisual : public BNM::UnityEngine::MonoBehaviour
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Oculus.Interaction", "PinchPointerVisual", BNM::Image("Oculus.Interaction.dll"));
			}
			
			/* @brief Orig Type: UnityEngine.Object */
			template <typename T = BNM::UnityEngine::Object*> T _interactor() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_interactor");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Object */
			void set__interactor(BNM::UnityEngine::Object* value) {
				static BNM::Field<BNM::UnityEngine::Object*> __bnm__field__ = StaticClass().GetField("_interactor");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Oculus.Interaction.IInteractor */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Interactor() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Interactor");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Oculus.Interaction.IInteractor */
			void set_Interactor(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("Interactor");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.SkinnedMeshRenderer */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T _skinnedMeshRenderer() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_skinnedMeshRenderer");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.SkinnedMeshRenderer */
			void set__skinnedMeshRenderer(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_skinnedMeshRenderer");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.Vector3 */
			template <typename T = BNM::Structures::Unity::Vector3> T _localOffset() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_localOffset");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Vector3 */
			void set__localOffset(BNM::Structures::Unity::Vector3 value) {
				static BNM::Field<BNM::Structures::Unity::Vector3> __bnm__field__ = StaticClass().GetField("_localOffset");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.AnimationCurve */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T _remapCurve() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_remapCurve");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.AnimationCurve */
			void set__remapCurve(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_remapCurve");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.Vector2 */
			template <typename T = BNM::Structures::Unity::Vector2> T _alphaRange() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_alphaRange");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Vector2 */
			void set__alphaRange(BNM::Structures::Unity::Vector2 value) {
				static BNM::Field<BNM::Structures::Unity::Vector2> __bnm__field__ = StaticClass().GetField("_alphaRange");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.Color */
			template <typename T = BNM::Structures::Unity::Color> T _tint() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_tint");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Color */
			void set__tint(BNM::Structures::Unity::Color value) {
				static BNM::Field<BNM::Structures::Unity::Color> __bnm__field__ = StaticClass().GetField("_tint");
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
			
			/* @brief Orig Type: UnityEngine.Vector3 */
			template <typename T = BNM::Structures::Unity::Vector3> T get_LocalOffset() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_LocalOffset", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_LocalOffset(BNM::Structures::Unity::Vector3 $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_LocalOffset", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: UnityEngine.AnimationCurve */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_RemapCurve() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_RemapCurve", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_RemapCurve(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_RemapCurve", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: UnityEngine.Vector2 */
			template <typename T = BNM::Structures::Unity::Vector2> T get_AlphaRange() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_AlphaRange", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_AlphaRange(BNM::Structures::Unity::Vector2 $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_AlphaRange", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: UnityEngine.Color */
			template <typename T = BNM::Structures::Unity::Color> T get_Tint() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Tint", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_Tint(BNM::Structures::Unity::Color $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Tint", 1);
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
			template <typename T = void> T SetPositionAndRotation(BNM::Structures::Unity::Vector3 position, BNM::Structures::Unity::Quaternion rotation) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetPositionAndRotation", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](position, rotation);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T HandleStateChanged(BNM::IL2CPP::Il2CppObject* stateArgs) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HandleStateChanged", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](stateArgs);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T HandlePostprocessed() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HandlePostprocessed", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T UpdateColor(bool highlight, float mappedPinchStrength) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateColor", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](highlight, mappedPinchStrength);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T InjectAllPinchPointerVisual(BNM::IL2CPP::Il2CppObject* interactor, BNM::IL2CPP::Il2CppObject* skinnedMeshRenderer) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectAllPinchPointerVisual", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactor, skinnedMeshRenderer);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T InjectInteractor(BNM::IL2CPP::Il2CppObject* interactor) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectInteractor", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactor);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T InjectSkinnedMeshRenderer(BNM::IL2CPP::Il2CppObject* skinnedMeshRenderer) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectSkinnedMeshRenderer", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](skinnedMeshRenderer);
			}
			
		};
	}
}
