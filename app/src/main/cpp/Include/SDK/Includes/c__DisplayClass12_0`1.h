#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class $$c__DisplayClass12_0$1 : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "<>c__DisplayClass12_0`1", BNM::Image("Sirenix.Utilities.dll"));
		}
		
		/* @brief Orig Type: System.Reflection.FieldInfo */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T fieldInfo() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("fieldInfo");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Reflection.FieldInfo */
		void set_fieldInfo(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("fieldInfo");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> T CreateWeakInstanceFieldSetterb__0(BNM::IL2CPP::Il2CppObject* classInstance, void* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("<CreateWeakInstanceFieldSetter>b__0", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](classInstance, $value);
		}
		
	};
}
