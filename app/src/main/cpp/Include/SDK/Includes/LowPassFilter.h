#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class LowPassFilter : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "LowPassFilter", BNM::Image("Oculus.Interaction.dll"));
		}
		
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T _isFirstUpdate() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_isFirstUpdate");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set__isFirstUpdate(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_isFirstUpdate");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T _hatx() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_hatx");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set__hatx(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("_hatx");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T _hatxprev() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_hatxprev");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set__hatxprev(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("_hatxprev");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Single */
		template <typename T = float> T get_PrevValue() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_PrevValue", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Reset() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Reset", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T Filter(float x, float alpha) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Filter", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](x, alpha);
		}
		
	};
}
