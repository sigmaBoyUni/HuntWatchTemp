#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	class DynamicGI : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("UnityEngine", "DynamicGI", BNM::Image("UnityEngine.CoreModule.dll"));
		}
		
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T UpdateEnvironment() {
			static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("UnityEngine::DynamicGI::UpdateEnvironment");
			return (T)__bnm__method__();
		}
		
	};
}
