#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class CultureComparer : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "CultureComparer", BNM::Image("System.dll"));
		}
		
		/* @brief Orig Type: System.ComponentModel.CultureInfoConverter */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T _converter() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_converter");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.ComponentModel.CultureInfoConverter */
		void set__converter(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_converter");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T Compare(BNM::IL2CPP::Il2CppObject* item1, BNM::IL2CPP::Il2CppObject* item2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Compare", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](item1, item2);
		}
		
	};
}
