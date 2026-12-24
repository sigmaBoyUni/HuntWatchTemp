#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Configuration {
		namespace Provider {
			class ProviderBase : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("System.Configuration.Provider", "ProviderBase", BNM::Image("System.Configuration.dll"));
				}
				
				
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Initialize(BNM::Structures::Mono::String* name, BNM::IL2CPP::Il2CppObject* config) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](name, config);
				}
				
			};
		}
	}
}
