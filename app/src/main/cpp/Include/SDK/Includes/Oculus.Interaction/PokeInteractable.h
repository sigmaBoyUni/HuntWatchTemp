#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		class PokeInteractable : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Oculus.Interaction", "PokeInteractable", BNM::Image("Oculus.Interaction.dll"));
			}
			
			/* @brief Orig Type: UnityEngine.Object */
			template <typename T = BNM::UnityEngine::Object*> T _surfacePatch() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_surfacePatch");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Object */
			void set__surfacePatch(BNM::UnityEngine::Object* value) {
				static BNM::Field<BNM::UnityEngine::Object*> __bnm__field__ = StaticClass().GetField("_surfacePatch");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Oculus.Interaction.Surfaces.ISurfacePatch */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T $SurfacePatch$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$SurfacePatch$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Oculus.Interaction.Surfaces.ISurfacePatch */
			void set_$SurfacePatch$(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$SurfacePatch$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T _enterHoverNormal() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_enterHoverNormal");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Single */
			void set__enterHoverNormal(float value) {
				static BNM::Field<float> __bnm__field__ = StaticClass().GetField("_enterHoverNormal");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T _enterHoverTangent() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_enterHoverTangent");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Single */
			void set__enterHoverTangent(float value) {
				static BNM::Field<float> __bnm__field__ = StaticClass().GetField("_enterHoverTangent");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T _exitHoverNormal() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_exitHoverNormal");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Single */
			void set__exitHoverNormal(float value) {
				static BNM::Field<float> __bnm__field__ = StaticClass().GetField("_exitHoverNormal");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T _exitHoverTangent() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_exitHoverTangent");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Single */
			void set__exitHoverTangent(float value) {
				static BNM::Field<float> __bnm__field__ = StaticClass().GetField("_exitHoverTangent");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T _cancelSelectNormal() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_cancelSelectNormal");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Single */
			void set__cancelSelectNormal(float value) {
				static BNM::Field<float> __bnm__field__ = StaticClass().GetField("_cancelSelectNormal");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T _cancelSelectTangent() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_cancelSelectTangent");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Single */
			void set__cancelSelectTangent(float value) {
				static BNM::Field<float> __bnm__field__ = StaticClass().GetField("_cancelSelectTangent");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Oculus.Interaction.PokeInteractable/MinThresholdsConfig */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T _minThresholds() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_minThresholds");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Oculus.Interaction.PokeInteractable/MinThresholdsConfig */
			void set__minThresholds(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_minThresholds");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Oculus.Interaction.PokeInteractable/DragThresholdsConfig */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T _dragThresholds() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_dragThresholds");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Oculus.Interaction.PokeInteractable/DragThresholdsConfig */
			void set__dragThresholds(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_dragThresholds");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Oculus.Interaction.PokeInteractable/PositionPinningConfig */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T _positionPinning() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_positionPinning");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Oculus.Interaction.PokeInteractable/PositionPinningConfig */
			void set__positionPinning(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_positionPinning");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Oculus.Interaction.PokeInteractable/RecoilAssistConfig */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T _recoilAssist() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_recoilAssist");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Oculus.Interaction.PokeInteractable/RecoilAssistConfig */
			void set__recoilAssist(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_recoilAssist");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T _closeDistanceThreshold() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_closeDistanceThreshold");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Single */
			void set__closeDistanceThreshold(float value) {
				static BNM::Field<float> __bnm__field__ = StaticClass().GetField("_closeDistanceThreshold");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T _tiebreakerScore() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_tiebreakerScore");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set__tiebreakerScore(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_tiebreakerScore");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: Oculus.Interaction.Surfaces.ISurfacePatch */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_SurfacePatch() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_SurfacePatch", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_SurfacePatch(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_SurfacePatch", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T get_EnterHoverNormal() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_EnterHoverNormal", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_EnterHoverNormal(float $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_EnterHoverNormal", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T get_EnterHoverTangent() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_EnterHoverTangent", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_EnterHoverTangent(float $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_EnterHoverTangent", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T get_ExitHoverNormal() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ExitHoverNormal", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_ExitHoverNormal(float $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_ExitHoverNormal", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T get_ExitHoverTangent() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ExitHoverTangent", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_ExitHoverTangent(float $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_ExitHoverTangent", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T get_CancelSelectNormal() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_CancelSelectNormal", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_CancelSelectNormal(float $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_CancelSelectNormal", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T get_CancelSelectTangent() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_CancelSelectTangent", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_CancelSelectTangent(float $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_CancelSelectTangent", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T get_CloseDistanceThreshold() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_CloseDistanceThreshold", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_CloseDistanceThreshold(float $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_CloseDistanceThreshold", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T get_TiebreakerScore() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_TiebreakerScore", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_TiebreakerScore(int $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_TiebreakerScore", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: Oculus.Interaction.PokeInteractable/MinThresholdsConfig */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_MinThresholds() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_MinThresholds", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_MinThresholds(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_MinThresholds", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: Oculus.Interaction.PokeInteractable/DragThresholdsConfig */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_DragThresholds() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_DragThresholds", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_DragThresholds(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_DragThresholds", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: Oculus.Interaction.PokeInteractable/PositionPinningConfig */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_PositionPinning() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_PositionPinning", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_PositionPinning(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_PositionPinning", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: Oculus.Interaction.PokeInteractable/RecoilAssistConfig */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_RecoilAssist() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_RecoilAssist", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_RecoilAssist(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_RecoilAssist", 1);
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
			template <typename T = bool> T ClosestSurfacePatchHit(BNM::Structures::Unity::Vector3 point, BNM::IL2CPP::Il2CppObject** hit) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ClosestSurfacePatchHit", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](point, hit);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T ClosestBackingSurfaceHit(BNM::Structures::Unity::Vector3 point, BNM::IL2CPP::Il2CppObject** hit) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ClosestBackingSurfaceHit", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](point, hit);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T InjectAllPokeInteractable(BNM::IL2CPP::Il2CppObject* surfacePatch) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectAllPokeInteractable", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](surfacePatch);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T InjectSurfacePatch(BNM::IL2CPP::Il2CppObject* surfacePatch) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectSurfacePatch", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](surfacePatch);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Startb__58_0() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("<Start>b__58_0", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			
		};
	}
}
