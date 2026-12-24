#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		namespace HandGrab {
			class ObjectPull : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Oculus.Interaction.HandGrab", "ObjectPull", BNM::Image("Oculus.Interaction.dll"));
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
				/* @brief Orig Type: System.Single */
				template <typename T = float> T _deadZone() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_deadZone");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Single */
				void set__deadZone(float value) {
					static BNM::Field<float> __bnm__field__ = StaticClass().GetField("_deadZone");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.Pose */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _current() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_current");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Pose */
				void set__current(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_current");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.Pose */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _grabberStartPose() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_grabberStartPose");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Pose */
				void set__grabberStartPose(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_grabberStartPose");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.Pose */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _grabbableStartPose() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_grabbableStartPose");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Pose */
				void set__grabbableStartPose(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_grabbableStartPose");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.Pose */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _target() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_target");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Pose */
				void set__target(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_target");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.Plane */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _pullingPlane() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_pullingPlane");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Plane */
				void set__pullingPlane(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_pullingPlane");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.Vector3 */
				template <typename T = BNM::Structures::Unity::Vector3> T _translationDelta() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_translationDelta");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Vector3 */
				void set__translationDelta(BNM::Structures::Unity::Vector3 value) {
					static BNM::Field<BNM::Structures::Unity::Vector3> __bnm__field__ = StaticClass().GetField("_translationDelta");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T _lastTime() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_lastTime");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Single */
				void set__lastTime(float value) {
					static BNM::Field<float> __bnm__field__ = StaticClass().GetField("_lastTime");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T _originalDistance() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_originalDistance");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Single */
				void set__originalDistance(float value) {
					static BNM::Field<float> __bnm__field__ = StaticClass().GetField("_originalDistance");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T _reachedGrabber() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_reachedGrabber");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set__reachedGrabber(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_reachedGrabber");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: UnityEngine.Pose */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Pose() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Pose", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_Stopped() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Stopped", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T MoveTo(BNM::IL2CPP::Il2CppObject* target) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MoveTo", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](target);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T UpdateTarget(BNM::IL2CPP::Il2CppObject* target) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateTarget", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](target);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T StopAndSetPose(BNM::IL2CPP::Il2CppObject* source) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("StopAndSetPose", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](source);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Tick() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Tick", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				
			};
		}
	}
}
