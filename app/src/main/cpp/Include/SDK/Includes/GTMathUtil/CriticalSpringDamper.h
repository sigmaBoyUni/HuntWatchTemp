#pragma once
#include <BNMIncludes.hpp>

namespace GTMathUtil {
	class CriticalSpringDamper : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("GTMathUtil", "CriticalSpringDamper", BNM::Image("Assembly-CSharp.dll"));
		}
		
		/* @brief Orig Type: System.Single */
		template <typename T = float> T x() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("x");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_x(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("x");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T xGoal() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("xGoal");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_xGoal(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("xGoal");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T halfLife() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("halfLife");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_halfLife(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("halfLife");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T curVel() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("curVel");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_curVel(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("curVel");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Single */
		template <typename T = float> static T halflife_to_damping(float halflife, float eps) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("halflife_to_damping", 2);
			return __bnm__method__(halflife, eps);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> static T fast_negexp(float x) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("fast_negexp", 1);
			return __bnm__method__(x);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T Update(float dt) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Update", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](dt);
		}
		
	};
}
