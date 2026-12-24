#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class $$c__DisplayClass15_0 : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "<>c__DisplayClass15_0", BNM::Image("Sirenix.Utilities.dll"));
		}
		
		/* @brief Orig Type: System.Reflection.PropertyInfo */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T propertyInfo() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("propertyInfo");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Reflection.PropertyInfo */
		void set_propertyInfo(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("propertyInfo");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> T CreateWeakInstancePropertySetterb__0(BNM::IL2CPP::Il2CppObject* classInstance, BNM::IL2CPP::Il2CppObject* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("<CreateWeakInstancePropertySetter>b__0", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](classInstance, $value);
		}
		
	};
}
