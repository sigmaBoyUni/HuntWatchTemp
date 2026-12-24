#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		class PokeInteractor : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Oculus.Interaction", "PokeInteractor", BNM::Image("Oculus.Interaction.dll"));
			}
			
			/* @brief Orig Type: UnityEngine.Transform */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T _pointTransform() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_pointTransform");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Transform */
			void set__pointTransform(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_pointTransform");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T _radius() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_radius");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Single */
			void set__radius(float value) {
				static BNM::Field<float> __bnm__field__ = StaticClass().GetField("_radius");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T _touchReleaseThreshold() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_touchReleaseThreshold");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Single */
			void set__touchReleaseThreshold(float value) {
				static BNM::Field<float> __bnm__field__ = StaticClass().GetField("_touchReleaseThreshold");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T _equalDistanceThreshold() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_equalDistanceThreshold");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Single */
			void set__equalDistanceThreshold(float value) {
				static BNM::Field<float> __bnm__field__ = StaticClass().GetField("_equalDistanceThreshold");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.Vector3 */
			template <typename T = BNM::Structures::Unity::Vector3> T $ClosestPoint$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$ClosestPoint$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Vector3 */
			void set_$ClosestPoint$(BNM::Structures::Unity::Vector3 value) {
				static BNM::Field<BNM::Structures::Unity::Vector3> __bnm__field__ = StaticClass().GetField("$ClosestPoint$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.Vector3 */
			template <typename T = BNM::Structures::Unity::Vector3> T $TouchPoint$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$TouchPoint$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Vector3 */
			void set_$TouchPoint$(BNM::Structures::Unity::Vector3 value) {
				static BNM::Field<BNM::Structures::Unity::Vector3> __bnm__field__ = StaticClass().GetField("$TouchPoint$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.Vector3 */
			template <typename T = BNM::Structures::Unity::Vector3> T $TouchNormal$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$TouchNormal$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Vector3 */
			void set_$TouchNormal$(BNM::Structures::Unity::Vector3 value) {
				static BNM::Field<BNM::Structures::Unity::Vector3> __bnm__field__ = StaticClass().GetField("$TouchNormal$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.Vector3 */
			template <typename T = BNM::Structures::Unity::Vector3> T $Origin$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$Origin$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Vector3 */
			void set_$Origin$(BNM::Structures::Unity::Vector3 value) {
				static BNM::Field<BNM::Structures::Unity::Vector3> __bnm__field__ = StaticClass().GetField("$Origin$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.Vector3 */
			template <typename T = BNM::Structures::Unity::Vector3> T _previousPokeOrigin() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_previousPokeOrigin");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Vector3 */
			void set__previousPokeOrigin(BNM::Structures::Unity::Vector3 value) {
				static BNM::Field<BNM::Structures::Unity::Vector3> __bnm__field__ = StaticClass().GetField("_previousPokeOrigin");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Oculus.Interaction.PokeInteractable */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T _previousCandidate() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_previousCandidate");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Oculus.Interaction.PokeInteractable */
			void set__previousCandidate(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_previousCandidate");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Oculus.Interaction.PokeInteractable */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T _hitInteractable() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_hitInteractable");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Oculus.Interaction.PokeInteractable */
			void set__hitInteractable(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_hitInteractable");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Oculus.Interaction.PokeInteractable */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T _recoilInteractable() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_recoilInteractable");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Oculus.Interaction.PokeInteractable */
			void set__recoilInteractable(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_recoilInteractable");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.Vector3 */
			template <typename T = BNM::Structures::Unity::Vector3> T _previousSurfacePointLocal() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_previousSurfacePointLocal");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Vector3 */
			void set__previousSurfacePointLocal(BNM::Structures::Unity::Vector3 value) {
				static BNM::Field<BNM::Structures::Unity::Vector3> __bnm__field__ = StaticClass().GetField("_previousSurfacePointLocal");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.Vector3 */
			template <typename T = BNM::Structures::Unity::Vector3> T _firstTouchPointLocal() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_firstTouchPointLocal");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Vector3 */
			void set__firstTouchPointLocal(BNM::Structures::Unity::Vector3 value) {
				static BNM::Field<BNM::Structures::Unity::Vector3> __bnm__field__ = StaticClass().GetField("_firstTouchPointLocal");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.Vector3 */
			template <typename T = BNM::Structures::Unity::Vector3> T _targetTouchPointLocal() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_targetTouchPointLocal");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Vector3 */
			void set__targetTouchPointLocal(BNM::Structures::Unity::Vector3 value) {
				static BNM::Field<BNM::Structures::Unity::Vector3> __bnm__field__ = StaticClass().GetField("_targetTouchPointLocal");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.Vector3 */
			template <typename T = BNM::Structures::Unity::Vector3> T _easeTouchPointLocal() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_easeTouchPointLocal");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Vector3 */
			void set__easeTouchPointLocal(BNM::Structures::Unity::Vector3 value) {
				static BNM::Field<BNM::Structures::Unity::Vector3> __bnm__field__ = StaticClass().GetField("_easeTouchPointLocal");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T _isRecoiled() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_isRecoiled");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set__isRecoiled(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_isRecoiled");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T _isDragging() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_isDragging");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set__isDragging(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_isDragging");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Oculus.Interaction.ProgressCurve */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T _dragEaseCurve() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_dragEaseCurve");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Oculus.Interaction.ProgressCurve */
			void set__dragEaseCurve(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_dragEaseCurve");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Oculus.Interaction.ProgressCurve */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T _pinningResyncCurve() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_pinningResyncCurve");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Oculus.Interaction.ProgressCurve */
			void set__pinningResyncCurve(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_pinningResyncCurve");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.Vector3 */
			template <typename T = BNM::Structures::Unity::Vector3> T _dragCompareSurfacePointLocal() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_dragCompareSurfacePointLocal");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Vector3 */
			void set__dragCompareSurfacePointLocal(BNM::Structures::Unity::Vector3 value) {
				static BNM::Field<BNM::Structures::Unity::Vector3> __bnm__field__ = StaticClass().GetField("_dragCompareSurfacePointLocal");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T _maxDistanceFromFirstTouchPoint() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_maxDistanceFromFirstTouchPoint");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Single */
			void set__maxDistanceFromFirstTouchPoint(float value) {
				static BNM::Field<float> __bnm__field__ = StaticClass().GetField("_maxDistanceFromFirstTouchPoint");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T _recoilVelocityExpansion() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_recoilVelocityExpansion");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Single */
			void set__recoilVelocityExpansion(float value) {
				static BNM::Field<float> __bnm__field__ = StaticClass().GetField("_recoilVelocityExpansion");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T _selectMaxDepth() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_selectMaxDepth");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Single */
			void set__selectMaxDepth(float value) {
				static BNM::Field<float> __bnm__field__ = StaticClass().GetField("_selectMaxDepth");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T _reEnterDepth() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_reEnterDepth");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Single */
			void set__reEnterDepth(float value) {
				static BNM::Field<float> __bnm__field__ = StaticClass().GetField("_reEnterDepth");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T _lastUpdateTime() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_lastUpdateTime");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Single */
			void set__lastUpdateTime(float value) {
				static BNM::Field<float> __bnm__field__ = StaticClass().GetField("_lastUpdateTime");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Func`1<System.Single> */
			template <typename T = void* /*GENERICTYPE*/> T _timeProvider() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_timeProvider");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Func`1<System.Single> */
			void set__timeProvider(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("_timeProvider");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T _isPassedSurface() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_isPassedSurface");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set__isPassedSurface(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_isPassedSurface");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Action`1<System.Boolean> */
			template <typename T = void* /*GENERICTYPE*/> T WhenPassedSurfaceChanged() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("WhenPassedSurfaceChanged");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Action`1<System.Boolean> */
			void set_WhenPassedSurfaceChanged(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("WhenPassedSurfaceChanged");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Oculus.Interaction.PokeInteractor/SurfaceHitCache */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T _hitCache() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_hitCache");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Oculus.Interaction.PokeInteractor/SurfaceHitCache */
			void set__hitCache(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_hitCache");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.Dictionary`2<Oculus.Interaction.PokeInteractable,UnityEngine.Matrix4x4> */
			template <typename T = void* /*GENERICTYPE*/> T _previousSurfaceTransformMap() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_previousSurfaceTransformMap");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.Dictionary`2<Oculus.Interaction.PokeInteractable,UnityEngine.Matrix4x4> */
			void set__previousSurfaceTransformMap(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("_previousSurfaceTransformMap");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T _previousDragCurveProgress() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_previousDragCurveProgress");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Single */
			void set__previousDragCurveProgress(float value) {
				static BNM::Field<float> __bnm__field__ = StaticClass().GetField("_previousDragCurveProgress");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T _previousPinningCurveProgress() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_previousPinningCurveProgress");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Single */
			void set__previousPinningCurveProgress(float value) {
				static BNM::Field<float> __bnm__field__ = StaticClass().GetField("_previousPinningCurveProgress");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: UnityEngine.Vector3 */
			template <typename T = BNM::Structures::Unity::Vector3> T get_ClosestPoint() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ClosestPoint", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_ClosestPoint(BNM::Structures::Unity::Vector3 $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_ClosestPoint", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: UnityEngine.Vector3 */
			template <typename T = BNM::Structures::Unity::Vector3> T get_TouchPoint() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_TouchPoint", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_TouchPoint(BNM::Structures::Unity::Vector3 $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_TouchPoint", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: UnityEngine.Vector3 */
			template <typename T = BNM::Structures::Unity::Vector3> T get_TouchNormal() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_TouchNormal", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_TouchNormal(BNM::Structures::Unity::Vector3 $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_TouchNormal", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T get_Radius() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Radius", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.Vector3 */
			template <typename T = BNM::Structures::Unity::Vector3> T get_Origin() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Origin", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_Origin(BNM::Structures::Unity::Vector3 $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Origin", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_IsPassedSurface() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsPassedSurface", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_IsPassedSurface(bool $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_IsPassedSurface", 1);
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
			template <typename T = void> T DoPreprocess() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DoPreprocess", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T DoPostprocess() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DoPostprocess", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T ComputeShouldSelect() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ComputeShouldSelect", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T ComputeShouldUnselect() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ComputeShouldUnselect", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T GetBackingHit(BNM::IL2CPP::Il2CppObject* interactable, BNM::IL2CPP::Il2CppObject** hit) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetBackingHit", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactable, hit);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T GetPatchHit(BNM::IL2CPP::Il2CppObject* interactable, BNM::IL2CPP::Il2CppObject** hit) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetPatchHit", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactable, hit);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T InteractableInRange(BNM::IL2CPP::Il2CppObject* interactable) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InteractableInRange", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactable);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T DoHoverUpdate() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DoHoverUpdate", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: Oculus.Interaction.PokeInteractable */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T ComputeCandidate() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ComputeCandidate", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T ComputeCandidateTiebreaker(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ComputeCandidateTiebreaker", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](a, b);
			}
			/* @brief Orig Type: Oculus.Interaction.PokeInteractable */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T ComputeSelectCandidate() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ComputeSelectCandidate", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T PassesEnterHoverDistanceCheck(BNM::Structures::Unity::Vector3 position, BNM::IL2CPP::Il2CppObject* interactable) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PassesEnterHoverDistanceCheck", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](position, interactable);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T MinPokeDepth(BNM::IL2CPP::Il2CppObject* interactable) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MinPokeDepth", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactable);
			}
			/* @brief Orig Type: Oculus.Interaction.PokeInteractable */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T ComputeHoverCandidate() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ComputeHoverCandidate", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T InteractableSelected(BNM::IL2CPP::Il2CppObject* interactable) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InteractableSelected", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactable);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T HandleDisabled() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HandleDisabled", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.Pose */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T ComputePointerPose() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ComputePointerPose", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T ComputeDistanceAbove(BNM::IL2CPP::Il2CppObject* interactable, BNM::Structures::Unity::Vector3 point) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ComputeDistanceAbove", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactable, point);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T ComputeDepth(BNM::IL2CPP::Il2CppObject* interactable, BNM::Structures::Unity::Vector3 point) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ComputeDepth", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactable, point);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T ComputePokeDepth(BNM::IL2CPP::Il2CppObject* interactable, BNM::Structures::Unity::Vector3 point) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ComputePokeDepth", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactable, point);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T ComputeDistanceFrom(BNM::IL2CPP::Il2CppObject* interactable, BNM::Structures::Unity::Vector3 point) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ComputeDistanceFrom", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactable, point);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T ComputeTangentDistance(BNM::IL2CPP::Il2CppObject* interactable, BNM::Structures::Unity::Vector3 point) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ComputeTangentDistance", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactable, point);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T SurfaceUpdate(BNM::IL2CPP::Il2CppObject* interactable) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SurfaceUpdate", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactable);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T ShouldCancel(BNM::IL2CPP::Il2CppObject* interactable) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ShouldCancel", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactable);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T ShouldRecoil(BNM::IL2CPP::Il2CppObject* interactable) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ShouldRecoil", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactable);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T DoSelectUpdate() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DoSelectUpdate", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T InjectAllPokeInteractor(BNM::IL2CPP::Il2CppObject* pointTransform, float radius) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectAllPokeInteractor", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pointTransform, radius);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T InjectPointTransform(BNM::IL2CPP::Il2CppObject* pointTransform) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectPointTransform", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pointTransform);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T InjectRadius(float radius) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectRadius", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](radius);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T InjectOptionalTouchReleaseThreshold(float touchReleaseThreshold) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectOptionalTouchReleaseThreshold", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](touchReleaseThreshold);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T InjectOptionalEqualDistanceThreshold(float equalDistanceThreshold) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectOptionalEqualDistanceThreshold", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](equalDistanceThreshold);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T InjectOptionalTimeProvider(void* /*GENERICTYPE*/ timeProvider) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectOptionalTimeProvider", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](timeProvider);
			}
			
		};
	}
}
