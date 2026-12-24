#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		namespace Demo {
			class WaterSpray : public BNM::UnityEngine::MonoBehaviour
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Oculus.Interaction.Demo", "WaterSpray", BNM::Image("Oculus.Interaction.OVR.Samples.dll"));
				}
				
				/* @brief Orig Type: UnityEngine.Transform */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _trigger() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_trigger");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Transform */
				void set__trigger(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_trigger");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.Transform */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _nozzle() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_nozzle");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Transform */
				void set__nozzle(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_nozzle");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.AnimationCurve */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _triggerRotationCurve() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_triggerRotationCurve");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.AnimationCurve */
				void set__triggerRotationCurve(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_triggerRotationCurve");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.SnapAxis */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _axis() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_axis");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.SnapAxis */
				void set__axis(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_axis");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T _releaseThresold() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_releaseThresold");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Single */
				void set__releaseThresold(float value) {
					static BNM::Field<float> __bnm__field__ = StaticClass().GetField("_releaseThresold");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T _fireThresold() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_fireThresold");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Single */
				void set__fireThresold(float value) {
					static BNM::Field<float> __bnm__field__ = StaticClass().GetField("_fireThresold");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T _triggerSpeed() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_triggerSpeed");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Single */
				void set__triggerSpeed(float value) {
					static BNM::Field<float> __bnm__field__ = StaticClass().GetField("_triggerSpeed");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.AnimationCurve */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _strengthCurve() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_strengthCurve");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.AnimationCurve */
				void set__strengthCurve(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_strengthCurve");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.LayerMask */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _raycastLayerMask() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_raycastLayerMask");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.LayerMask */
				void set__raycastLayerMask(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_raycastLayerMask");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T _spraySpreadAngle() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_spraySpreadAngle");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Single */
				void set__spraySpreadAngle(float value) {
					static BNM::Field<float> __bnm__field__ = StaticClass().GetField("_spraySpreadAngle");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T _streamSpreadAngle() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_streamSpreadAngle");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Single */
				void set__streamSpreadAngle(float value) {
					static BNM::Field<float> __bnm__field__ = StaticClass().GetField("_streamSpreadAngle");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T _sprayStrength() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_sprayStrength");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Single */
				void set__sprayStrength(float value) {
					static BNM::Field<float> __bnm__field__ = StaticClass().GetField("_sprayStrength");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T _sprayHits() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_sprayHits");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set__sprayHits(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_sprayHits");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T _sprayRandomness() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_sprayRandomness");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Single */
				void set__sprayRandomness(float value) {
					static BNM::Field<float> __bnm__field__ = StaticClass().GetField("_sprayRandomness");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T _maxDistance() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_maxDistance");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Single */
				void set__maxDistance(float value) {
					static BNM::Field<float> __bnm__field__ = StaticClass().GetField("_maxDistance");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T _dryingSpeed() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_dryingSpeed");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Single */
				void set__dryingSpeed(float value) {
					static BNM::Field<float> __bnm__field__ = StaticClass().GetField("_dryingSpeed");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.Material */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _sprayStampMaterial() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_sprayStampMaterial");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Material */
				void set__sprayStampMaterial(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_sprayStampMaterial");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.Texture */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _waterBumpOverride() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_waterBumpOverride");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Texture */
				void set__waterBumpOverride(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_waterBumpOverride");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.Events.UnityEvent */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T WhenSpray() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("WhenSpray");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Events.UnityEvent */
				void set_WhenSpray(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("WhenSpray");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.Events.UnityEvent */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T WhenStream() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("WhenStream");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Events.UnityEvent */
				void set_WhenStream(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("WhenStream");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T WET_MAP_PROPERTY() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("WET_MAP_PROPERTY");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				static void set_WET_MAP_PROPERTY(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("WET_MAP_PROPERTY");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T STAMP_MULTIPLIER_PROPERTY() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("STAMP_MULTIPLIER_PROPERTY");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				static void set_STAMP_MULTIPLIER_PROPERTY(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("STAMP_MULTIPLIER_PROPERTY");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T SUBTRACT_PROPERTY() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("SUBTRACT_PROPERTY");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				static void set_SUBTRACT_PROPERTY(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("SUBTRACT_PROPERTY");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T WET_BUMPMAP_PROPERTY() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("WET_BUMPMAP_PROPERTY");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				static void set_WET_BUMPMAP_PROPERTY(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("WET_BUMPMAP_PROPERTY");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T STAMP_MATRIX_PROPERTY() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("STAMP_MATRIX_PROPERTY");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				static void set_STAMP_MATRIX_PROPERTY(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("STAMP_MATRIX_PROPERTY");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.WaitForSeconds */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T WAIT_TIME() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("WAIT_TIME");
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.WaitForSeconds */
				static void set_WAIT_TIME(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("WAIT_TIME");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T _wasFired() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_wasFired");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set__wasFired(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_wasFired");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T _dampedUseStrength() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_dampedUseStrength");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Single */
				void set__dampedUseStrength(float value) {
					static BNM::Field<float> __bnm__field__ = StaticClass().GetField("_dampedUseStrength");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T _lastUseTime() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_lastUseTime");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Single */
				void set__lastUseTime(float value) {
					static BNM::Field<float> __bnm__field__ = StaticClass().GetField("_lastUseTime");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Void */
				template <typename T = void> T SprayWater() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SprayWater", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T UpdateTriggerRotation(float progress) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateTriggerRotation", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](progress);
				}
				/* @brief Orig Type: Oculus.Interaction.Demo.WaterSpray/NozzleMode */
				template <typename T = int> T GetNozzleMode() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetNozzleMode", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Spray() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Spray", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Stream() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Stream", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Collections.IEnumerator */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T StampRoutine(int stampCount, float randomness, float spread, float strength) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("StampRoutine", 4);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](stampCount, randomness, spread, strength);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T StartStamping() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("StartStamping", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T StartDrying() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("StartDrying", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Stamp(BNM::IL2CPP::Il2CppObject* pose, float maxDistance, float angle, float strength) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Stamp", 4);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pose, maxDistance, angle, strength);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T RenderSplash(BNM::IL2CPP::Il2CppObject* rootObject) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RenderSplash", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](rootObject);
				}
				/* @brief Orig Type: Oculus.Interaction.Demo.MeshBlit */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T CreateMeshBlit(BNM::IL2CPP::Il2CppObject* meshFilter) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateMeshBlit", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](meshFilter);
				}
				/* @brief Orig Type: UnityEngine.Matrix4x4 */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T CreateStampMatrix(BNM::IL2CPP::Il2CppObject* pose, float angle) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateStampMatrix", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pose, angle);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T OnDestroy() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnDestroy", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T BeginUse() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BeginUse", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T EndUse() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EndUse", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T ComputeUseStrength(float strength) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ComputeUseStrength", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](strength);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T UpdateTriggerProgress(float progress) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateTriggerProgress", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](progress);
				}
				
			};
		}
	}
}
