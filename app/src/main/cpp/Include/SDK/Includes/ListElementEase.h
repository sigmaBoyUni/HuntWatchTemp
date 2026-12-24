#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class ListElementEase : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "ListElementEase", BNM::Image("Oculus.Interaction.dll"));
		}
		
		/* @brief Orig Type: UnityEngine.AnimationCurve */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T _curve() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_curve");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.AnimationCurve */
		void set__curve(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_curve");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T _curveTime() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_curveTime");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set__curveTime(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("_curveTime");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T _startTime() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_startTime");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set__startTime(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("_startTime");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T _start() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_start");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set__start(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("_start");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T _target() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_target");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set__target(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("_target");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T position() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("position");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_position(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("position");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetTarget(float target, float time, bool skipEase) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetTarget", 3);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](target, time, skipEase);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T UpdateTime(float time) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateTime", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](time);
		}
		
	};
}
