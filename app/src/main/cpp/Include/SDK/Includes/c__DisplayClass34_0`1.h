#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class $$c__DisplayClass34_0$1 : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "<>c__DisplayClass34_0`1", BNM::Image("Unity.InputSystem.dll"));
		}
		
		/* @brief Orig Type: System.Collections.Generic.IEqualityComparer`1<TValue> */
		template <typename T = void* /*GENERICTYPE*/> T comparer() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("comparer");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.Generic.IEqualityComparer`1<TValue> */
		void set_comparer(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("comparer");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		
	};
}
