#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		class Tween : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Oculus.Interaction", "Tween", BNM::Image("Oculus.Interaction.dll"));
			}
			
			/* @brief Orig Type: System.Collections.Generic.List`1<Oculus.Interaction.Tween/TweenCurve> */
			template <typename T = void* /*GENERICTYPE*/> T _tweenCurves() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_tweenCurves");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.List`1<Oculus.Interaction.Tween/TweenCurve> */
			void set__tweenCurves(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("_tweenCurves");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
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
			/* @brief Orig Type: UnityEngine.Pose */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T _startPose() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_startPose");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Pose */
			void set__startPose(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_startPose");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T _maxOverlapTime() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_maxOverlapTime");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Single */
			void set__maxOverlapTime(float value) {
				static BNM::Field<float> __bnm__field__ = StaticClass().GetField("_maxOverlapTime");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T _tweenTime() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_tweenTime");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Single */
			void set__tweenTime(float value) {
				static BNM::Field<float> __bnm__field__ = StaticClass().GetField("_tweenTime");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.AnimationCurve */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T _animationCurve() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_animationCurve");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.AnimationCurve */
			void set__animationCurve(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_animationCurve");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: UnityEngine.Pose */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Pose() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Pose", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.Pose */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_StartPose() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_StartPose", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_Stopped() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Stopped", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T TweenToInTime(BNM::IL2CPP::Il2CppObject* target, float time) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TweenToInTime", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](target, time);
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
