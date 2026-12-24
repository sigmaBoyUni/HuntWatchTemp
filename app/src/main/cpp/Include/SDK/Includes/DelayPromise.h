#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class DelayPromise : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "DelayPromise", BNM::Image("mscorlib.dll"));
		}
		
		/* @brief Orig Type: System.Threading.CancellationToken */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T Token() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Token");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Threading.CancellationToken */
		void set_Token(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("Token");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Threading.CancellationTokenRegistration */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T Registration() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Registration");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Threading.CancellationTokenRegistration */
		void set_Registration(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("Registration");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Threading.Timer */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T Timer() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Timer");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Threading.Timer */
		void set_Timer(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("Timer");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Complete() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Complete", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		
	};
}
