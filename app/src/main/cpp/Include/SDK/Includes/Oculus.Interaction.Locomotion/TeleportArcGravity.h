#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		namespace Locomotion {
			class TeleportArcGravity : public BNM::UnityEngine::MonoBehaviour
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Oculus.Interaction.Locomotion", "TeleportArcGravity", BNM::Image("Oculus.Interaction.dll"));
				}
				
				/* @brief Orig Type: UnityEngine.Transform */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _origin() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_origin");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Transform */
				void set__origin(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_origin");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.Transform */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _stabilizationPoint() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_stabilizationPoint");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Transform */
				void set__stabilizationPoint(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_stabilizationPoint");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.AnimationCurve */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _rangeCurve() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_rangeCurve");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.AnimationCurve */
				void set__rangeCurve(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_rangeCurve");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.AnimationCurve */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _stabilizationMixCurve() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_stabilizationMixCurve");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.AnimationCurve */
				void set__stabilizationMixCurve(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_stabilizationMixCurve");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.AnimationCurve */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _pitchCurve() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_pitchCurve");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.AnimationCurve */
				void set__pitchCurve(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_pitchCurve");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T _gravityModifier() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_gravityModifier");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Single */
				void set__gravityModifier(float value) {
					static BNM::Field<float> __bnm__field__ = StaticClass().GetField("_gravityModifier");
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
				/* @brief Orig Type: UnityEngine.Vector3 */
				template <typename T = BNM::Structures::Unity::Vector3> static T GRAVITY() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("GRAVITY");
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Vector3 */
				static void set_GRAVITY(BNM::Structures::Unity::Vector3 value) {
					static BNM::Field<BNM::Structures::Unity::Vector3> __bnm__field__ = StaticClass().GetField("GRAVITY");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> static T GROUND_MARGIN() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("GROUND_MARGIN");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Single */
				static void set_GROUND_MARGIN(float value) {
					static BNM::Field<float> __bnm__field__ = StaticClass().GetField("GROUND_MARGIN");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.Pose */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _pose() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_pose");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Pose */
				void set__pose(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_pose");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T _speed() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_speed");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Single */
				void set__speed(float value) {
					static BNM::Field<float> __bnm__field__ = StaticClass().GetField("_speed");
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
				
				/* @brief Orig Type: UnityEngine.AnimationCurve */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_RangeCurve() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_RangeCurve", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_RangeCurve(BNM::IL2CPP::Il2CppObject* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_RangeCurve", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: UnityEngine.AnimationCurve */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_StabilizationMixCurve() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_StabilizationMixCurve", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_StabilizationMixCurve(BNM::IL2CPP::Il2CppObject* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_StabilizationMixCurve", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: UnityEngine.AnimationCurve */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_PitchCurve() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_PitchCurve", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_PitchCurve(BNM::IL2CPP::Il2CppObject* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_PitchCurve", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T get_GravityModifier() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_GravityModifier", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_GravityModifier(float $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_GravityModifier", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T get_PointsCount() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_PointsCount", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_PointsCount(int $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_PointsCount", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Start() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Start", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Update() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Update", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: UnityEngine.Vector3 */
				template <typename T = BNM::Structures::Unity::Vector3> T PointAtIndex(int index) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PointAtIndex", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](index);
				}
				/* @brief Orig Type: UnityEngine.Vector3 */
				template <typename T = BNM::Structures::Unity::Vector3> T EvaluateGravityArc(BNM::IL2CPP::Il2CppObject* origin, float speed, float t) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EvaluateGravityArc", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](origin, speed, t);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T UpdateArcParameters() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateArcParameters", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: UnityEngine.Pose */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T CalculatePose() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CalculatePose", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T CalculateSpeed(BNM::IL2CPP::Il2CppObject* pose) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CalculateSpeed", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pose);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T StabilizeDirection(BNM::IL2CPP::Il2CppObject* pose) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("StabilizeDirection", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pose);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T RemapPitch(BNM::IL2CPP::Il2CppObject* pose) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RemapPitch", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pose);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T InjectAllTeleportArcGravity(BNM::IL2CPP::Il2CppObject* origin, BNM::IL2CPP::Il2CppObject* stabilizationPoint) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectAllTeleportArcGravity", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](origin, stabilizationPoint);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T InjectOrigin(BNM::IL2CPP::Il2CppObject* origin) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectOrigin", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](origin);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T InjectStabilizationPoint(BNM::IL2CPP::Il2CppObject* stabilizationPoint) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectStabilizationPoint", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](stabilizationPoint);
				}
				
			};
		}
	}
}
