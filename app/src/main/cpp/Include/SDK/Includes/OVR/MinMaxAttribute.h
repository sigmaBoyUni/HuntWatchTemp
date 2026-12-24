#pragma once
#include <BNMIncludes.hpp>

namespace OVR {
	class MinMaxAttribute : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("OVR", "MinMaxAttribute", BNM::Image("Oculus.AudioManager.dll"));
		}
		
		/* @brief Orig Type: System.Single */
		template <typename T = float> T minDefaultVal() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("minDefaultVal");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_minDefaultVal(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("minDefaultVal");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T maxDefaultVal() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("maxDefaultVal");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_maxDefaultVal(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("maxDefaultVal");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T min() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("min");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_min(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("min");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T max() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("max");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_max(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("max");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		
	};
}
