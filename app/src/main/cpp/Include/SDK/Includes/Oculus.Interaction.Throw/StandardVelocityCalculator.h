#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		namespace Throw {
			class StandardVelocityCalculator : public BNM::UnityEngine::MonoBehaviour
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Oculus.Interaction.Throw", "StandardVelocityCalculator", BNM::Image("Oculus.Interaction.dll"));
				}
				
				/* @brief Orig Type: UnityEngine.Object */
				template <typename T = BNM::UnityEngine::Object*> T _throwInputDevice() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_throwInputDevice");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Object */
				void set__throwInputDevice(BNM::UnityEngine::Object* value) {
					static BNM::Field<BNM::UnityEngine::Object*> __bnm__field__ = StaticClass().GetField("_throwInputDevice");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Oculus.Interaction.Throw.IPoseInputDevice */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T $ThrowInputDevice$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$ThrowInputDevice$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Oculus.Interaction.Throw.IPoseInputDevice */
				void set_$ThrowInputDevice$(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$ThrowInputDevice$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.Vector3 */
				template <typename T = BNM::Structures::Unity::Vector3> T _referenceOffset() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_referenceOffset");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Vector3 */
				void set__referenceOffset(BNM::Structures::Unity::Vector3 value) {
					static BNM::Field<BNM::Structures::Unity::Vector3> __bnm__field__ = StaticClass().GetField("_referenceOffset");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Oculus.Interaction.Throw.StandardVelocityCalculator/BufferingParams */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _bufferingParams() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_bufferingParams");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Oculus.Interaction.Throw.StandardVelocityCalculator/BufferingParams */
				void set__bufferingParams(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_bufferingParams");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T _instantVelocityInfluence() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_instantVelocityInfluence");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Single */
				void set__instantVelocityInfluence(float value) {
					static BNM::Field<float> __bnm__field__ = StaticClass().GetField("_instantVelocityInfluence");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T _trendVelocityInfluence() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_trendVelocityInfluence");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Single */
				void set__trendVelocityInfluence(float value) {
					static BNM::Field<float> __bnm__field__ = StaticClass().GetField("_trendVelocityInfluence");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T _tangentialVelocityInfluence() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_tangentialVelocityInfluence");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Single */
				void set__tangentialVelocityInfluence(float value) {
					static BNM::Field<float> __bnm__field__ = StaticClass().GetField("_tangentialVelocityInfluence");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T _externalVelocityInfluence() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_externalVelocityInfluence");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Single */
				void set__externalVelocityInfluence(float value) {
					static BNM::Field<float> __bnm__field__ = StaticClass().GetField("_externalVelocityInfluence");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T _stepBackTime() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_stepBackTime");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Single */
				void set__stepBackTime(float value) {
					static BNM::Field<float> __bnm__field__ = StaticClass().GetField("_stepBackTime");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T _maxPercentZeroSamplesTrendVeloc() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_maxPercentZeroSamplesTrendVeloc");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Single */
				void set__maxPercentZeroSamplesTrendVeloc(float value) {
					static BNM::Field<float> __bnm__field__ = StaticClass().GetField("_maxPercentZeroSamplesTrendVeloc");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Oculus.Interaction.Input.OneEuroFilterPropertyBlock */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _filterProps() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_filterProps");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Oculus.Interaction.Input.OneEuroFilterPropertyBlock */
				void set__filterProps(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_filterProps");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T _updateFrequency() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_updateFrequency");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Single */
				void set__updateFrequency(float value) {
					static BNM::Field<float> __bnm__field__ = StaticClass().GetField("_updateFrequency");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T _updateLatency() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_updateLatency");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Single */
				void set__updateLatency(float value) {
					static BNM::Field<float> __bnm__field__ = StaticClass().GetField("_updateLatency");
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
				/* @brief Orig Type: Oculus.Interaction.Input.IOneEuroFilter`1<UnityEngine.Vector3> */
				template <typename T = void* /*GENERICTYPE*/> T _linearVelocityFilter() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_linearVelocityFilter");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Oculus.Interaction.Input.IOneEuroFilter`1<UnityEngine.Vector3> */
				void set__linearVelocityFilter(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("_linearVelocityFilter");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.Vector3 */
				template <typename T = BNM::Structures::Unity::Vector3> T $AddedInstantLinearVelocity$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$AddedInstantLinearVelocity$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Vector3 */
				void set_$AddedInstantLinearVelocity$(BNM::Structures::Unity::Vector3 value) {
					static BNM::Field<BNM::Structures::Unity::Vector3> __bnm__field__ = StaticClass().GetField("$AddedInstantLinearVelocity$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.Vector3 */
				template <typename T = BNM::Structures::Unity::Vector3> T $AddedTrendLinearVelocity$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$AddedTrendLinearVelocity$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Vector3 */
				void set_$AddedTrendLinearVelocity$(BNM::Structures::Unity::Vector3 value) {
					static BNM::Field<BNM::Structures::Unity::Vector3> __bnm__field__ = StaticClass().GetField("$AddedTrendLinearVelocity$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.Vector3 */
				template <typename T = BNM::Structures::Unity::Vector3> T $AddedTangentialLinearVelocity$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$AddedTangentialLinearVelocity$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Vector3 */
				void set_$AddedTangentialLinearVelocity$(BNM::Structures::Unity::Vector3 value) {
					static BNM::Field<BNM::Structures::Unity::Vector3> __bnm__field__ = StaticClass().GetField("$AddedTangentialLinearVelocity$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.Vector3 */
				template <typename T = BNM::Structures::Unity::Vector3> T $AxisOfRotation$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$AxisOfRotation$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Vector3 */
				void set_$AxisOfRotation$(BNM::Structures::Unity::Vector3 value) {
					static BNM::Field<BNM::Structures::Unity::Vector3> __bnm__field__ = StaticClass().GetField("$AxisOfRotation$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.Vector3 */
				template <typename T = BNM::Structures::Unity::Vector3> T $CenterOfMassToObject$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$CenterOfMassToObject$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Vector3 */
				void set_$CenterOfMassToObject$(BNM::Structures::Unity::Vector3 value) {
					static BNM::Field<BNM::Structures::Unity::Vector3> __bnm__field__ = StaticClass().GetField("$CenterOfMassToObject$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.Vector3 */
				template <typename T = BNM::Structures::Unity::Vector3> T $TangentialDirection$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$TangentialDirection$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Vector3 */
				void set_$TangentialDirection$(BNM::Structures::Unity::Vector3 value) {
					static BNM::Field<BNM::Structures::Unity::Vector3> __bnm__field__ = StaticClass().GetField("$TangentialDirection$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.Vector3 */
				template <typename T = BNM::Structures::Unity::Vector3> T $AxisOfRotationOrigin$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$AxisOfRotationOrigin$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Vector3 */
				void set_$AxisOfRotationOrigin$(BNM::Structures::Unity::Vector3 value) {
					static BNM::Field<BNM::Structures::Unity::Vector3> __bnm__field__ = StaticClass().GetField("$AxisOfRotationOrigin$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Collections.Generic.List`1<Oculus.Interaction.Throw.ReleaseVelocityInformation> */
				template <typename T = void* /*GENERICTYPE*/> T _currentThrowVelocities() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_currentThrowVelocities");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Collections.Generic.List`1<Oculus.Interaction.Throw.ReleaseVelocityInformation> */
				void set__currentThrowVelocities(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("_currentThrowVelocities");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Action`1<System.Collections.Generic.List`1<Oculus.Interaction.Throw.ReleaseVelocityInformation>> */
				template <typename T = void* /*GENERICTYPE*/> T WhenThrowVelocitiesChanged() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("WhenThrowVelocitiesChanged");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Action`1<System.Collections.Generic.List`1<Oculus.Interaction.Throw.ReleaseVelocityInformation>> */
				void set_WhenThrowVelocitiesChanged(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("WhenThrowVelocitiesChanged");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Action`1<Oculus.Interaction.Throw.ReleaseVelocityInformation> */
				template <typename T = void* /*GENERICTYPE*/> T WhenNewSampleAvailable() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("WhenNewSampleAvailable");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Action`1<Oculus.Interaction.Throw.ReleaseVelocityInformation> */
				void set_WhenNewSampleAvailable(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("WhenNewSampleAvailable");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.Vector3 */
				template <typename T = BNM::Structures::Unity::Vector3> T _linearVelocity() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_linearVelocity");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Vector3 */
				void set__linearVelocity(BNM::Structures::Unity::Vector3 value) {
					static BNM::Field<BNM::Structures::Unity::Vector3> __bnm__field__ = StaticClass().GetField("_linearVelocity");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.Vector3 */
				template <typename T = BNM::Structures::Unity::Vector3> T _angularVelocity() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_angularVelocity");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Vector3 */
				void set__angularVelocity(BNM::Structures::Unity::Vector3 value) {
					static BNM::Field<BNM::Structures::Unity::Vector3> __bnm__field__ = StaticClass().GetField("_angularVelocity");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Nullable`1<UnityEngine.Vector3> */
				template <typename T = void* /*GENERICTYPE*/> T _previousReferencePosition() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_previousReferencePosition");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Nullable`1<UnityEngine.Vector3> */
				void set__previousReferencePosition(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("_previousReferencePosition");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Nullable`1<UnityEngine.Quaternion> */
				template <typename T = void* /*GENERICTYPE*/> T _previousReferenceRotation() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_previousReferenceRotation");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Nullable`1<UnityEngine.Quaternion> */
				void set__previousReferenceRotation(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("_previousReferenceRotation");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T _accumulatedDelta() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_accumulatedDelta");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Single */
				void set__accumulatedDelta(float value) {
					static BNM::Field<float> __bnm__field__ = StaticClass().GetField("_accumulatedDelta");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Collections.Generic.List`1<Oculus.Interaction.Throw.StandardVelocityCalculator/SamplePoseData> */
				template <typename T = void* /*GENERICTYPE*/> T _bufferedPoses() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_bufferedPoses");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Collections.Generic.List`1<Oculus.Interaction.Throw.StandardVelocityCalculator/SamplePoseData> */
				void set__bufferedPoses(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("_bufferedPoses");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T _lastWritePos() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_lastWritePos");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set__lastWritePos(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_lastWritePos");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T _bufferSize() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_bufferSize");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set__bufferSize(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_bufferSize");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Collections.Generic.List`1<Oculus.Interaction.Throw.StandardVelocityCalculator/SamplePoseData> */
				template <typename T = void* /*GENERICTYPE*/> T _windowWithMovement() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_windowWithMovement");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Collections.Generic.List`1<Oculus.Interaction.Throw.StandardVelocityCalculator/SamplePoseData> */
				void set__windowWithMovement(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("_windowWithMovement");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Collections.Generic.List`1<Oculus.Interaction.Throw.StandardVelocityCalculator/SamplePoseData> */
				template <typename T = void* /*GENERICTYPE*/> T _tempWindow() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_tempWindow");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Collections.Generic.List`1<Oculus.Interaction.Throw.StandardVelocityCalculator/SamplePoseData> */
				void set__tempWindow(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("_tempWindow");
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
				/* @brief Orig Type: System.Single */
				template <typename T = float> static T _TREND_DOT_THRESHOLD() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_TREND_DOT_THRESHOLD");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Single */
				static void set__TREND_DOT_THRESHOLD(float value) {
					static BNM::Field<float> __bnm__field__ = StaticClass().GetField("_TREND_DOT_THRESHOLD");
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: Oculus.Interaction.Throw.IPoseInputDevice */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_ThrowInputDevice() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ThrowInputDevice", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_ThrowInputDevice(BNM::IL2CPP::Il2CppObject* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_ThrowInputDevice", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T get_UpdateFrequency() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_UpdateFrequency", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: UnityEngine.Vector3 */
				template <typename T = BNM::Structures::Unity::Vector3> T get_ReferenceOffset() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ReferenceOffset", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_ReferenceOffset(BNM::Structures::Unity::Vector3 $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_ReferenceOffset", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T get_InstantVelocityInfluence() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_InstantVelocityInfluence", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_InstantVelocityInfluence(float $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_InstantVelocityInfluence", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T get_TrendVelocityInfluence() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_TrendVelocityInfluence", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_TrendVelocityInfluence(float $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_TrendVelocityInfluence", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T get_TangentialVelocityInfluence() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_TangentialVelocityInfluence", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_TangentialVelocityInfluence(float $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_TangentialVelocityInfluence", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T get_ExternalVelocityInfluence() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ExternalVelocityInfluence", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_ExternalVelocityInfluence(float $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_ExternalVelocityInfluence", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T get_StepBackTime() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_StepBackTime", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_StepBackTime(float $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_StepBackTime", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T get_MaxPercentZeroSamplesTrendVeloc() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_MaxPercentZeroSamplesTrendVeloc", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_MaxPercentZeroSamplesTrendVeloc(float $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_MaxPercentZeroSamplesTrendVeloc", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: UnityEngine.Vector3 */
				template <typename T = BNM::Structures::Unity::Vector3> T get_AddedInstantLinearVelocity() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_AddedInstantLinearVelocity", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_AddedInstantLinearVelocity(BNM::Structures::Unity::Vector3 $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_AddedInstantLinearVelocity", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: UnityEngine.Vector3 */
				template <typename T = BNM::Structures::Unity::Vector3> T get_AddedTrendLinearVelocity() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_AddedTrendLinearVelocity", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_AddedTrendLinearVelocity(BNM::Structures::Unity::Vector3 $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_AddedTrendLinearVelocity", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: UnityEngine.Vector3 */
				template <typename T = BNM::Structures::Unity::Vector3> T get_AddedTangentialLinearVelocity() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_AddedTangentialLinearVelocity", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_AddedTangentialLinearVelocity(BNM::Structures::Unity::Vector3 $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_AddedTangentialLinearVelocity", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: UnityEngine.Vector3 */
				template <typename T = BNM::Structures::Unity::Vector3> T get_AxisOfRotation() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_AxisOfRotation", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_AxisOfRotation(BNM::Structures::Unity::Vector3 $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_AxisOfRotation", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: UnityEngine.Vector3 */
				template <typename T = BNM::Structures::Unity::Vector3> T get_CenterOfMassToObject() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_CenterOfMassToObject", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_CenterOfMassToObject(BNM::Structures::Unity::Vector3 $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_CenterOfMassToObject", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: UnityEngine.Vector3 */
				template <typename T = BNM::Structures::Unity::Vector3> T get_TangentialDirection() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_TangentialDirection", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_TangentialDirection(BNM::Structures::Unity::Vector3 $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_TangentialDirection", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: UnityEngine.Vector3 */
				template <typename T = BNM::Structures::Unity::Vector3> T get_AxisOfRotationOrigin() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_AxisOfRotationOrigin", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_AxisOfRotationOrigin(BNM::Structures::Unity::Vector3 $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_AxisOfRotationOrigin", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T add_WhenThrowVelocitiesChanged(void* /*GENERICTYPE*/ $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("add_WhenThrowVelocitiesChanged", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T remove_WhenThrowVelocitiesChanged(void* /*GENERICTYPE*/ $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("remove_WhenThrowVelocitiesChanged", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T add_WhenNewSampleAvailable(void* /*GENERICTYPE*/ $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("add_WhenNewSampleAvailable", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T remove_WhenNewSampleAvailable(void* /*GENERICTYPE*/ $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("remove_WhenNewSampleAvailable", 1);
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
				/* @brief Orig Type: Oculus.Interaction.Throw.ReleaseVelocityInformation */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T CalculateThrowVelocity(BNM::IL2CPP::Il2CppObject* objectThrown) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CalculateThrowVelocity", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](objectThrown);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T IncludeInstantVelocities(float currentTime, BNM::IL2CPP::Il2CppObject* linearVelocity, BNM::IL2CPP::Il2CppObject* angularVelocity) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IncludeInstantVelocities", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](currentTime, linearVelocity, angularVelocity);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T IncludeEstimatedReleaseVelocities(float currentTime, BNM::IL2CPP::Il2CppObject* linearVelocity, BNM::IL2CPP::Il2CppObject* angularVelocity) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IncludeEstimatedReleaseVelocities", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](currentTime, linearVelocity, angularVelocity);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T IncludeTrendVelocities(BNM::IL2CPP::Il2CppObject* linearVelocity, BNM::IL2CPP::Il2CppObject* angularVelocity) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IncludeTrendVelocities", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](linearVelocity, angularVelocity);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T IncludeTangentialInfluence(BNM::IL2CPP::Il2CppObject* linearVelocity, BNM::Structures::Unity::Vector3 interactablePosition) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IncludeTangentialInfluence", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](linearVelocity, interactablePosition);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T IncludeExternalVelocities(BNM::IL2CPP::Il2CppObject* linearVelocity, BNM::IL2CPP::Il2CppObject* angularVelocity) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IncludeExternalVelocities", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](linearVelocity, angularVelocity);
				}
				/* @brief Orig Type: System.ValueTuple`2<System.Int32,System.Int32> */
				template <typename T = void* /*GENERICTYPE*/> T FindPoseIndicesAdjacentToTime(float time) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FindPoseIndicesAdjacentToTime", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](time);
				}
				/* @brief Orig Type: System.ValueTuple`2<UnityEngine.Vector3,UnityEngine.Vector3> */
				template <typename T = void* /*GENERICTYPE*/> T ComputeTrendVelocities() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ComputeTrendVelocities", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T BufferedVelocitiesValid() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BufferedVelocitiesValid", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T FindLargestWindowWithMovement() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FindLargestWindowWithMovement", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.ValueTuple`2<UnityEngine.Vector3,UnityEngine.Vector3> */
				template <typename T = void* /*GENERICTYPE*/> T FindMostRecentBufferedSampleWithMovement() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FindMostRecentBufferedSampleWithMovement", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T TransferToDestBuffer(void* /*GENERICTYPE*/ source, void* /*GENERICTYPE*/ dest) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TransferToDestBuffer", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](source, dest);
				}
				/* @brief Orig Type: UnityEngine.Vector3 */
				template <typename T = BNM::Structures::Unity::Vector3> T CalculateTangentialVector(BNM::Structures::Unity::Vector3 objectPosition) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CalculateTangentialVector", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](objectPosition);
				}
				/* @brief Orig Type: System.Collections.Generic.IReadOnlyList`1<Oculus.Interaction.Throw.ReleaseVelocityInformation> */
				template <typename T = void* /*GENERICTYPE*/> T LastThrowVelocities() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LastThrowVelocities", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T SetUpdateFrequency(float frequency) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetUpdateFrequency", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](frequency);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T LateUpdate() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LateUpdate", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T CalculateLatestVelocitiesAndUpdateBuffer(float delta, float currentTime, BNM::IL2CPP::Il2CppObject* referencePose) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CalculateLatestVelocitiesAndUpdateBuffer", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](delta, currentTime, referencePose);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T UpdateLatestVelocitiesAndPoseValues(BNM::IL2CPP::Il2CppObject* referencePose, float delta) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateLatestVelocitiesAndPoseValues", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](referencePose, delta);
				}
				/* @brief Orig Type: System.ValueTuple`2<UnityEngine.Vector3,UnityEngine.Vector3> */
				template <typename T = void* /*GENERICTYPE*/> T GetLatestLinearAndAngularVelocities(BNM::IL2CPP::Il2CppObject* referencePose, float delta) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetLatestLinearAndAngularVelocities", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](referencePose, delta);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T InjectAllStandardVelocityCalculator(BNM::IL2CPP::Il2CppObject* poseInputDevice, BNM::IL2CPP::Il2CppObject* bufferingParams) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectAllStandardVelocityCalculator", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](poseInputDevice, bufferingParams);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T InjectPoseInputDevice(BNM::IL2CPP::Il2CppObject* poseInputDevice) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectPoseInputDevice", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](poseInputDevice);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T InjectBufferingParams(BNM::IL2CPP::Il2CppObject* bufferingParams) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectBufferingParams", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](bufferingParams);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T InjectOptionalTimeProvider(void* /*GENERICTYPE*/ timeProvider) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectOptionalTimeProvider", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](timeProvider);
				}
				
			};
		}
	}
}
