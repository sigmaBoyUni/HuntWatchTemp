#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class $$c__DisplayClass33_0$1 : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "<>c__DisplayClass33_0`1", BNM::Image("Unity.InputSystem.dll"));
		}
		
		/* @brief Orig Type: TValue */
		template <typename T = void*> T secondValue() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("secondValue");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: TValue */
		void set_secondValue(void* value) {
			static BNM::Field<void*> __bnm__field__ = StaticClass().GetField("secondValue");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T Mergeb__0(void* x) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("<Merge>b__0", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](x);
		}
		
	};
}
