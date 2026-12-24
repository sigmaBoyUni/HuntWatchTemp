#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Configuration {
		namespace Provider {
			class ProviderCollection : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("System.Configuration.Provider", "ProviderCollection", BNM::Image("System.Configuration.dll"));
				}
				
				
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Add(BNM::IL2CPP::Il2CppObject* provider) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Add", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](provider);
				}
				
			};
		}
	}
}
