#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace Events {
		class UnityEventTools : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.Events", "UnityEventTools", BNM::Image("UnityEngine.CoreModule.dll"));
			}
			
			
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T TidyAssemblyTypeName(BNM::Structures::Mono::String* assemblyTypeName) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TidyAssemblyTypeName", 1);
				return __bnm__method__(assemblyTypeName);
			}
			
		};
	}
}
