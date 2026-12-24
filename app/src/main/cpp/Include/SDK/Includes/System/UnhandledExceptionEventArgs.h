#pragma once
#include <BNMIncludes.hpp>

namespace System {
	class UnhandledExceptionEventArgs : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("System", "UnhandledExceptionEventArgs", BNM::Image("mscorlib.dll"));
		}
		
		/* @brief Orig Type: System.Object */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T _exception() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_exception");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Object */
		void set__exception(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_exception");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T _isTerminating() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_isTerminating");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set__isTerminating(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_isTerminating");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Object */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T get_ExceptionObject() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ExceptionObject", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_IsTerminating() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsTerminating", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		
	};
}
