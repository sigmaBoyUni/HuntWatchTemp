#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class Linked2CancellationTokenSource : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "Linked2CancellationTokenSource", BNM::Image("mscorlib.dll"));
		}
		
		/* @brief Orig Type: System.Threading.CancellationTokenRegistration */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T _reg1() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_reg1");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Threading.CancellationTokenRegistration */
		void set__reg1(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_reg1");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Threading.CancellationTokenRegistration */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T _reg2() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_reg2");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Threading.CancellationTokenRegistration */
		void set__reg2(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_reg2");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Dispose(bool disposing) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Dispose", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](disposing);
		}
		
	};
}
