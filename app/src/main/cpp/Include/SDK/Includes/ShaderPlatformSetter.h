#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class ShaderPlatformSetter

	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "ShaderPlatformSetter", BNM::Image("Assembly-CSharp.dll"));
		}
		
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T HandleRuntimeInitializeOnLoad() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HandleRuntimeInitializeOnLoad", 0);
			return __bnm__method__();
		}
		
	};
}
