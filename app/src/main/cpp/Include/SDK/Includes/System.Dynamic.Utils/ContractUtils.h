#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Dynamic {
		namespace Utils {
			class ContractUtils

			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("System.Dynamic.Utils", "ContractUtils", BNM::Image("System.Core.dll"));
				}
				
				
				/* @brief Orig Type: System.Exception */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T get_Unreachable() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Unreachable", 0);
					return __bnm__method__();
				}
				
			};
		}
	}
}
