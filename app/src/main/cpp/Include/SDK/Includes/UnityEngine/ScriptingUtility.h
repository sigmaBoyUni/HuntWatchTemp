#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	class ScriptingUtility : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("UnityEngine", "ScriptingUtility", BNM::Image("UnityEngine.CoreModule.dll"));
		}
		
		
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T IsManagedCodeWorking() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsManagedCodeWorking", 0);
			return __bnm__method__();
		}
		
	};
}
