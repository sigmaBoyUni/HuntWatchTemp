#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class $$c__DisplayClass22_0 : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "<>c__DisplayClass22_0", BNM::Image("Sirenix.Utilities.dll"));
		}
		
		/* @brief Orig Type: System.Collections.Generic.List`1<Sirenix.Utilities.DeepReflection/PathStep> */
		template <typename T = void* /*GENERICTYPE*/> T memberPath() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("memberPath");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.Generic.List`1<Sirenix.Utilities.DeepReflection/PathStep> */
		void set_memberPath(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("memberPath");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Object */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T CreateSlowDeepInstanceValueGetterDelegateb__0(BNM::IL2CPP::Il2CppObject* instance) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("<CreateSlowDeepInstanceValueGetterDelegate>b__0", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](instance);
		}
		
	};
}
