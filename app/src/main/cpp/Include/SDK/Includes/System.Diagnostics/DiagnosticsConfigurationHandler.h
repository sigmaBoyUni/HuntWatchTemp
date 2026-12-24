#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Diagnostics {
		class DiagnosticsConfigurationHandler : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.Diagnostics", "DiagnosticsConfigurationHandler", BNM::Image("System.dll"));
			}
			
			
			/* @brief Orig Type: System.Object */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Create(BNM::IL2CPP::Il2CppObject* parent, BNM::IL2CPP::Il2CppObject* configContext, BNM::IL2CPP::Il2CppObject* section) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Create", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](parent, configContext, section);
			}
			
		};
	}
}
