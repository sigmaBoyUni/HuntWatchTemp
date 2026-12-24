#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Net {
		namespace Cache {
			class RequestCacheValidator : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("System.Net.Cache", "RequestCacheValidator", BNM::Image("System.dll"));
				}
				
				
				/* @brief Orig Type: System.Object */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T CreateValidator() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateValidator", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				
			};
		}
	}
}
