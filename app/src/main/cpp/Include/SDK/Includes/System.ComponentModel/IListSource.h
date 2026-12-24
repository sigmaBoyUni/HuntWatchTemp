#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace ComponentModel {
		class IListSource
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.ComponentModel", "IListSource", BNM::Image("System.dll"));
			}
			
			
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_ContainsListCollection() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ContainsListCollection", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Collections.IList */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetList() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetList", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			
		};
	}
}
