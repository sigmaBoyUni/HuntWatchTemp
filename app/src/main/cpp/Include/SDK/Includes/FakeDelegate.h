#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class FakeDelegate : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "FakeDelegate", BNM::Image("Unity.Burst.dll"));
		}
		
		/* @brief Orig Type: System.Reflection.MethodInfo */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T $Method$() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$Method$");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Reflection.MethodInfo */
		void set_$Method$(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$Method$");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Reflection.MethodInfo */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Method() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Method", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		
	};
}
