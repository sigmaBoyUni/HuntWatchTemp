#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	class ScriptingRuntime : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("UnityEngine", "ScriptingRuntime", BNM::Image("UnityEngine.CoreModule.dll"));
		}
		
		
		/* @brief Orig Type: System.String[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T GetAllUserAssemblies() {
			static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("UnityEngine::ScriptingRuntime::GetAllUserAssemblies");
			return (T)__bnm__method__();
		}
		
	};
}
