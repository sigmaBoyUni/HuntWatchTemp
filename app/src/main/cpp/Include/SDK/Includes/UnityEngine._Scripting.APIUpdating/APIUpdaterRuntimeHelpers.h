#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace _Scripting {
		namespace APIUpdating {
			class APIUpdaterRuntimeHelpers : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("UnityEngine._Scripting.APIUpdating", "APIUpdaterRuntimeHelpers", BNM::Image("UnityEngine.CoreModule.dll"));
				}
				
				
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T GetMovedFromAttributeDataForType(BNM::MonoType* sourceType, BNM::IL2CPP::Il2CppObject** assembly, BNM::IL2CPP::Il2CppObject** nsp, BNM::IL2CPP::Il2CppObject** klass) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetMovedFromAttributeDataForType", 4);
					return __bnm__method__(sourceType, assembly, nsp, klass);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T GetObsoleteTypeRedirection(BNM::MonoType* sourceType, BNM::IL2CPP::Il2CppObject** assemblyName, BNM::IL2CPP::Il2CppObject** nsp, BNM::IL2CPP::Il2CppObject** className) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetObsoleteTypeRedirection", 4);
					return __bnm__method__(sourceType, assemblyName, nsp, className);
				}
				
			};
		}
	}
}
